#include <GL/glut.h>
#include <vector>

using namespace std;

int xc = 250, yc = 250, r = 150;
int step = 0;
vector<pair<int,int>> octantPoints;

void generateCirclePoints()
{ 
    int x = 0, y = r; 
    int p = 1 - r;
    
    while (x <= y)
    {
        octantPoints.push_back({x, y});
        x++; 
        if (p < 0)
            p += 2 * x + 1; 
        else
        {
            y--; 
            p += 2 * x + 1 - 2 * y;
        }
    }
}

void plot8Points(int x, int y)
{ 
    glVertex2f((xc + x) / 500.0, (yc + y) / 500.0); 
    glVertex2f((xc + y) / 500.0, (yc + x) / 500.0); 
    glVertex2f((xc - x) / 500.0, (yc + y) / 500.0); 
    glVertex2f((xc - y) / 500.0, (yc + x) / 500.0);
    glVertex2f((xc - x) / 500.0, (yc - y) / 500.0);
    glVertex2f((xc - y) / 500.0, (yc - x) / 500.0);
    glVertex2f((xc + x) / 500.0, (yc - y) / 500.0);
    glVertex2f((xc + y) / 500.0, (yc - x) / 500.0);
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POINTS);
    
    for (int i = 0; i < step && i < octantPoints.size(); i++)
    {
        plot8Points(octantPoints[i].first, octantPoints[i].second);
    }
    
    glEnd();
    glFlush();
}

void timer(int) 
{ 
    if (step < octantPoints.size()) 
        step++; 
    
    glutPostRedisplay();
    glutTimerFunc(50, timer, 0);
}

void init() 
{
    glClearColor(0, 0, 0, 0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, 1, 0, 1, -1, 1);
}

int main(int argc, char** argv)
{ 
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500); 
    glutCreateWindow("Midpoint Circle - 8 Way Symmetry");

    init();
    generateCirclePoints();
    glutDisplayFunc(display);
    glutTimerFunc(0, timer, 0);
    glutMainLoop();
    return 0;
}