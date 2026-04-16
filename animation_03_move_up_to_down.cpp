#include <GL/glut.h>

float y = 1.2;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    y -= 0.005;
    if (y < -0.4) y = 1.2;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.4, y);
    glVertex2f(0.6, y);
    glVertex2f(0.6, y + 0.2);
    glVertex2f(0.4, y + 0.2);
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
    glutCreateWindow("Move Up to Down");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}