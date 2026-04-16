#include <GL/glut.h>

int xc = 250, yc = 250, r = 100;
int step = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POINTS);
    
    int x = 0, y = r;
    int d = 1 - r;
    int count = 0;
    
    while (x <= y) {
        if (count >= step) break;
        
        glVertex2f((xc + x)/500.0, (yc + y)/500.0);
        glVertex2f((xc + y)/500.0, (yc + x)/500.0);
        glVertex2f((xc - x)/500.0, (yc + y)/500.0);
        glVertex2f((xc - y)/500.0, (yc + x)/500.0);
        glVertex2f((xc - x)/500.0, (yc - y)/500.0);
        glVertex2f((xc - y)/500.0, (yc - x)/500.0);
        glVertex2f((xc + x)/500.0, (yc - y)/500.0);
        glVertex2f((xc + y)/500.0, (yc - x)/500.0);
        
        x++;
        if (d < 0)
            d += 2 * x + 1;
        else {
            y--;
            d += 2 * (x - y) + 1;
        }
        count++;
    }
    
    glEnd();
    glFlush();
}

void timer(int v)
{
    if(step < r) step++;
    glutPostRedisplay();
    glutTimerFunc(50, timer, 0);
}

void init(void)
{
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Midpoint Circle Algorithm");
    init();
    glutDisplayFunc(display);
    glutTimerFunc(0, timer, 0);
    glutMainLoop();
    return 0;
}