#include <GL/glut.h>

float wave = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    wave += 0.15;
    
    glutPostRedisplay();
    
    glColor3f(0.6, 0.4, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.15, 0.2);
    glVertex2f(0.18, 0.2);
    glVertex2f(0.18, 0.8);
    glVertex2f(0.15, 0.8);
    glEnd();
    
    glColor3f(0.0, 0.6, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.18, 0.8);
    glVertex2f(0.25 + 0.02, 0.75);
    glVertex2f(0.7, 0.75 + 0.02);
    glVertex2f(0.18, 0.8 - 0.05);
    glEnd();
    
    int waveInt = (int)wave % 12;
    if(waveInt == 0 || waveInt == 1) {
        glColor3f(0.0, 0.6, 0.2);
    } else if(waveInt == 2 || waveInt == 3) {
        glColor3f(0.0, 0.7, 0.3);
    } else if(waveInt == 4 || waveInt == 5) {
        glColor3f(0.0, 0.6, 0.2);
    } else if(waveInt == 6 || waveInt == 7) {
        glColor3f(0.0, 0.5, 0.1);
    } else {
        glColor3f(0.0, 0.6, 0.2);
    }
    
    glBegin(GL_POLYGON);
    glVertex2f(0.18, 0.75);
    glVertex2f(0.85, 0.7);
    glVertex2f(0.85, 0.78);
    glVertex2f(0.18, 0.8);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.8, 0.9, 1.0, 0.0);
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
    glutCreateWindow("Flag Waving");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}