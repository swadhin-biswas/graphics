#include <GL/glut.h>

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Red rectangle
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, 0.1);
    glVertex2f(0.4, 0.1);
    glVertex2f(0.4, 0.4);
    glVertex2f(0.1, 0.4);
    glEnd();
    
    // Green rectangle
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.9, 0.5);
    glVertex2f(0.9, 0.9);
    glVertex2f(0.5, 0.9);
    glEnd();
    
    // Blue triangle
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(0.6, 0.2);
    glVertex2f(0.5, 0.4);
    glVertex2f(0.7, 0.4);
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
    glutCreateWindow("Different Colors");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}