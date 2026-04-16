#include <GL/glut.h>

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    glColor3f(0.0, 0.6, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, 0.1);
    glVertex2f(0.9, 0.1);
    glVertex2f(0.9, 0.9);
    glVertex2f(0.1, 0.9);
    glEnd();
    
    glColor3f(0.8, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.55, 0.35);
    glVertex2f(0.45, 0.38);
    glVertex2f(0.40, 0.45);
    glVertex2f(0.40, 0.55);
    glVertex2f(0.45, 0.62);
    glVertex2f(0.55, 0.65);
    glVertex2f(0.65, 0.62);
    glVertex2f(0.70, 0.55);
    glVertex2f(0.70, 0.45);
    glVertex2f(0.65, 0.38);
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
    glutCreateWindow("Bangladesh Flag");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}