#include <GL/glut.h>

float angle = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    angle += 0.05;
    if(angle > 360) angle = 0;
    
    glutPostRedisplay();
    
    float cx = 0.5, cy = 0.5;
    
    glColor3f(0.5, 0.5, 0.5);
    glBegin(GL_POLYGON);
    glVertex2f(0.35, 0.5);
    glVertex2f(0.4, 0.35);
    glVertex2f(0.5, 0.2);
    glVertex2f(0.6, 0.35);
    glVertex2f(0.65, 0.5);
    glVertex2f(0.6, 0.65);
    glVertex2f(0.5, 0.8);
    glVertex2f(0.4, 0.65);
    glEnd();
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.48, 0.48);
    glVertex2f(0.52, 0.48);
    glVertex2f(0.52, 0.52);
    glVertex2f(0.48, 0.52);
    glEnd();
    
    int frame = (int)angle % 60;
    
    glColor3f(0.6, 0.3, 0.1);
    if(frame < 10) {
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.5, 0.82);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.5, 0.18);
        glEnd();
    } else if(frame < 20) {
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.8, 0.5);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.2, 0.5);
        glEnd();
    } else if(frame < 30) {
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.78, 0.22);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.22, 0.78);
        glEnd();
    } else if(frame < 40) {
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.78, 0.78);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.22, 0.22);
        glEnd();
    } else if(frame < 50) {
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.65, 0.35);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.35, 0.65);
        glEnd();
    } else {
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.35, 0.35);
        glEnd();
        glBegin(GL_LINES);
        glVertex2f(0.5, 0.5);
        glVertex2f(0.65, 0.65);
        glEnd();
    }
    
    glFlush();
}

void init(void)
{
    glClearColor(0.8, 0.8, 0.8, 0.0);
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
    glutCreateWindow("Rotating Wheel");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}