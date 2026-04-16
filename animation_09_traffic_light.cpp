#include <GL/glut.h>

int light = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    light++;
    if(light > 3) light = 0;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.4, 0.25);
    glVertex2f(0.6, 0.25);
    glVertex2f(0.6, 0.75);
    glVertex2f(0.4, 0.75);
    glEnd();
    
    if(light == 0) {
        glColor3f(1.0, 0.0, 0.0);
    } else {
        glColor3f(0.5, 0.0, 0.0);
    }
    glBegin(GL_POLYGON);
    glVertex2f(0.45, 0.6);
    glVertex2f(0.55, 0.6);
    glVertex2f(0.55, 0.7);
    glVertex2f(0.45, 0.7);
    glEnd();
    
    if(light == 1) {
        glColor3f(1.0, 1.0, 0.0);
    } else {
        glColor3f(0.5, 0.5, 0.0);
    }
    glBegin(GL_POLYGON);
    glVertex2f(0.45, 0.45);
    glVertex2f(0.55, 0.45);
    glVertex2f(0.55, 0.55);
    glVertex2f(0.45, 0.55);
    glEnd();
    
    if(light == 2) {
        glColor3f(0.0, 1.0, 0.0);
    } else {
        glColor3f(0.0, 0.3, 0.0);
    }
    glBegin(GL_POLYGON);
    glVertex2f(0.45, 0.3);
    glVertex2f(0.55, 0.3);
    glVertex2f(0.55, 0.4);
    glVertex2f(0.45, 0.4);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.7, 0.7, 0.7, 0.0);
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
    glutCreateWindow("Traffic Light");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}