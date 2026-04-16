#include <GL/glut.h>

float x = -0.3;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    x += 0.005;
    if (x > 1.1) x = -0.3;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(x, 0.4);
    glVertex2f(x + 0.15, 0.4);
    glVertex2f(x + 0.15, 0.6);
    glVertex2f(x, 0.6);
    glEnd();
    
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(x + 0.3, 0.5);
    glVertex2f(x + 0.2, 0.3);
    glVertex2f(x + 0.4, 0.3);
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
    glutCreateWindow("Animation with Shape");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}