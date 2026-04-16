#include <GL/glut.h>

float x = -0.4;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    x += 0.005;
    if (x > 1.2) x = -0.4;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(x, 0.4);
    glVertex2f(x + 0.2, 0.4);
    glVertex2f(x + 0.2, 0.6);
    glVertex2f(x, 0.6);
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
    glutCreateWindow("Move Left to Right");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}