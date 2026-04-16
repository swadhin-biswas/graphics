#include <GL/glut.h>

int hour = 10, minute = 30, second = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    second++;
    if(second >= 60) { second = 0; minute++; }
    if(minute >= 60) { minute = 0; hour++; }
    if(hour >= 24) hour = 0;
    
    glutPostRedisplay();
    
    float cx = 0.5, cy = 0.5;
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.2, 0.5);
    glVertex2f(0.25, 0.45);
    glVertex2f(0.3, 0.47);
    glVertex2f(0.35, 0.55);
    glVertex2f(0.35, 0.65);
    glVertex2f(0.3, 0.73);
    glVertex2f(0.25, 0.75);
    glVertex2f(0.2, 0.65);
    glVertex2f(0.15, 0.73);
    glVertex2f(0.1, 0.65);
    glVertex2f(0.1, 0.55);
    glVertex2f(0.15, 0.47);
    glEnd();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_LINES);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.5, 0.65);
    glEnd();
    
    glColor3f(0.0, 1.0, 1.0);
    glBegin(GL_LINES);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.65, 0.5);
    glEnd();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_LINES);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.7, 0.35);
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
    glutCreateWindow("Clock");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}