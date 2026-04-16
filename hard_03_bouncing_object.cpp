#include <GL/glut.h>

float x = 0.5, y = 0.5;
float dx = 0.005, dy = 0.005;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    x += dx;
    y += dy;
    
    if (x > 0.8 || x < 0.1) dx = -dx;
    if (y > 0.8 || y < 0.1) dy = -dy;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(x, y);
    glVertex2f(x + 0.1, y);
    glVertex2f(x + 0.1, y + 0.1);
    glVertex2f(x, y + 0.1);
    glEnd();
    
    glFlush();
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
    glutCreateWindow("Bouncing Object");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}