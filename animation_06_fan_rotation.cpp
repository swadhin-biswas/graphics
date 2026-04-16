#include <GL/glut.h>

float angle = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    angle += 0.15;
    if(angle > 360) angle = 0;
    
    glutPostRedisplay();
    
    glColor3f(0.4, 0.4, 0.4);
    glBegin(GL_POLYGON);
    glVertex2f(0.45, 0.5);
    glVertex2f(0.55, 0.5);
    glVertex2f(0.55, 0.55);
    glVertex2f(0.45, 0.55);
    glEnd();
    
    int frame = (int)angle % 60;
    
    glColor3f(0.6, 0.3, 0.1);
    if(frame < 10) {
        glBegin(GL_POLYGON);
        glVertex2f(0.5, 0.55);
        glVertex2f(0.48, 0.9);
        glVertex2f(0.52, 0.9);
        glEnd();
    } else if(frame < 20) {
        glBegin(GL_POLYGON);
        glVertex2f(0.5, 0.55);
        glVertex2f(0.45, 0.85);
        glVertex2f(0.55, 0.85);
        glEnd();
    } else if(frame < 30) {
        glBegin(GL_POLYGON);
        glVertex2f(0.5, 0.55);
        glVertex2f(0.4, 0.75);
        glVertex2f(0.6, 0.75);
        glEnd();
    } else {
        glBegin(GL_POLYGON);
        glVertex2f(0.5, 0.55);
        glVertex2f(0.42, 0.7);
        glVertex2f(0.58, 0.7);
        glEnd();
    }
    
    glColor3f(0.8, 0.8, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(0.48, 0.5);
    glVertex2f(0.52, 0.5);
    glVertex2f(0.52, 0.52);
    glVertex2f(0.48, 0.52);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.9, 0.9, 0.9, 0.0);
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
    glutCreateWindow("Fan Rotation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}