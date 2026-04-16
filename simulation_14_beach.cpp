#include <GL/glut.h>

float boatX = 0.0;
float waveY = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    boatX += 0.002;
    waveY += 0.1;
    if(boatX > 1.1) boatX = -0.2;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.6, 0.9);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.5);
    glVertex2f(0.0, 0.5);
    glEnd();
    
    glColor3f(0.9, 0.9, 0.7);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.4);
    glVertex2f(1.0, 0.4);
    glVertex2f(1.0, 0.5);
    glVertex2f(0.0, 0.5);
    glEnd();
    
    glColor3f(0.8, 0.7, 0.5);
    float bx = boatX;
    glBegin(GL_POLYGON);
    glVertex2f(bx, 0.35);
    glVertex2f(bx + 0.15, 0.35);
    glVertex2f(bx + 0.2, 0.42);
    glVertex2f(bx, 0.42);
    glEnd();
    
    glColor3f(0.9, 0.9, 0.9);
    glBegin(GL_POLYGON);
    glVertex2f(bx + 0.07, 0.38);
    glVertex2f(bx + 0.13, 0.38);
    glVertex2f(bx + 0.13, 0.42);
    glVertex2f(bx + 0.07, 0.42);
    glEnd();
    
    glColor3f(0.9, 0.8, 0.6);
    glBegin(GL_POLYGON);
    glVertex2f(bx + 0.08, 0.42);
    glVertex2f(bx + 0.12, 0.42);
    glVertex2f(bx + 0.1, 0.62);
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POINTS);
    int wy = (int)waveY % 3;
    for(int i = 0; i < 8; i++) {
        float wx = i * 0.12 + 0.05;
        float wyy = 0.45 + (wy == i % 3 ? 0.01 : 0);
        glVertex2f(wx, wyy);
    }
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.5, 0.8, 1.0, 0.0);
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
    glutCreateWindow("Beach Scene");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}