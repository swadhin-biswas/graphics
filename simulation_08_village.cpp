#include <GL/glut.h>

float cloudX = 0.2;
float sunY = 0.8;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    cloudX += 0.001;
    if(cloudX > 1.2) cloudX = -0.2;
    
    sunY -= 0.0005;
    if(sunY < 0.3) sunY = 0.8;
    
    glutPostRedisplay();
    
    glColor3f(0.4, 0.8, 0.4);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.4);
    glVertex2f(0.0, 0.4);
    glEnd();
    
    glColor3f(1.0, 0.9, 0.5);
    glBegin(GL_POLYGON);
    glVertex2f(0.7, sunY - 0.08);
    glVertex2f(0.7, sunY + 0.08);
    glVertex2f(0.85, sunY + 0.08);
    glVertex2f(0.85, sunY - 0.08);
    glEnd();
    
    glColor3f(0.9, 0.9, 0.9);
    glBegin(GL_POLYGON);
    glVertex2f(cloudX, 0.7);
    glVertex2f(cloudX + 0.1, 0.7);
    glVertex2f(cloudX + 0.12, 0.75);
    glVertex2f(cloudX + 0.08, 0.8);
    glVertex2f(cloudX - 0.02, 0.75);
    glEnd();
    
    glColor3f(0.8, 0.5, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, 0.2);
    glVertex2f(0.35, 0.2);
    glVertex2f(0.35, 0.45);
    glVertex2f(0.1, 0.45);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.45);
    glVertex2f(0.22, 0.65);
    glVertex2f(0.45, 0.45);
    glEnd();
    glColor3f(0.9, 0.7, 0.5);
    glBegin(GL_POLYGON);
    glVertex2f(0.15, 0.25);
    glVertex2f(0.2, 0.25);
    glVertex2f(0.2, 0.35);
    glVertex2f(0.15, 0.35);
    glEnd();
    
    glColor3f(0.7, 0.4, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.2);
    glVertex2f(0.8, 0.2);
    glVertex2f(0.8, 0.4);
    glVertex2f(0.5, 0.4);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.45, 0.4);
    glVertex2f(0.65, 0.55);
    glVertex2f(0.85, 0.4);
    glEnd();
    glColor3f(0.8, 0.6, 0.4);
    glBegin(GL_POLYGON);
    glVertex2f(0.55, 0.25);
    glVertex2f(0.6, 0.25);
    glVertex2f(0.6, 0.35);
    glVertex2f(0.55, 0.35);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.7, 0.25);
    glVertex2f(0.75, 0.25);
    glVertex2f(0.75, 0.35);
    glVertex2f(0.7, 0.35);
    glEnd();
    
    glColor3f(0.6, 0.3, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, 0.05);
    glVertex2f(0.15, 0.05);
    glVertex2f(0.15, 0.15);
    glVertex2f(0.1, 0.15);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.3, 0.05);
    glVertex2f(0.35, 0.05);
    glVertex2f(0.35, 0.15);
    glVertex2f(0.3, 0.15);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.75, 0.05);
    glVertex2f(0.8, 0.05);
    glVertex2f(0.8, 0.15);
    glVertex2f(0.75, 0.15);
    glEnd();
    
    glColor3f(0.4, 0.25, 0.1);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, 0.0);
    glVertex2f(0.08, 0.0);
    glVertex2f(0.08, 0.2);
    glVertex2f(0.1, 0.2);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.3, 0.0);
    glVertex2f(0.28, 0.0);
    glVertex2f(0.28, 0.2);
    glVertex2f(0.3, 0.2);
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
    glutCreateWindow("Village Scene");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}