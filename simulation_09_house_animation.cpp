#include <GL/glut.h>

float doorPos = 0.5;
float doorDir = 1;
float smokeY = 0.7;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    doorPos += 0.002 * doorDir;
    if(doorPos > 0.8 || doorPos < 0.5) doorDir = -doorDir;
    
    smokeY += 0.005;
    if(smokeY > 0.95) smokeY = 0.7;
    
    glutPostRedisplay();
    
    glColor3f(0.4, 0.8, 0.4);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.3);
    glVertex2f(0.0, 0.3);
    glEnd();
    
    glColor3f(0.8, 0.5, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.2, 0.2);
    glVertex2f(0.8, 0.2);
    glVertex2f(0.8, 0.6);
    glVertex2f(0.2, 0.6);
    glEnd();
    
    glColor3f(0.9, 0.6, 0.4);
    glBegin(GL_POLYGON);
    glVertex2f(0.15, 0.6);
    glVertex2f(0.5, 0.85);
    glVertex2f(0.85, 0.6);
    glEnd();
    
    glColor3f(0.4, 0.2, 0.1);
    glBegin(GL_POLYGON);
    glVertex2f(doorPos, 0.25);
    glVertex2f(doorPos + 0.08, 0.25);
    glVertex2f(doorPos + 0.08, 0.6);
    glVertex2f(doorPos, 0.6);
    glEnd();
    
    glColor3f(0.9, 0.9, 0.7);
    glBegin(GL_POLYGON);
    glVertex2f(0.62, 0.35);
    glVertex2f(0.75, 0.35);
    glVertex2f(0.75, 0.5);
    glVertex2f(0.62, 0.5);
    glEnd();
    
    glColor3f(0.5, 0.5, 0.5);
    glBegin(GL_POLYGON);
    glVertex2f(0.3, smokeY - 0.02);
    glVertex2f(0.32, smokeY - 0.02);
    glVertex2f(0.32, smokeY + 0.02);
    glVertex2f(0.3, smokeY + 0.02);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.35, smokeY + 0.05 - 0.02);
    glVertex2f(0.37, smokeY + 0.05 - 0.02);
    glVertex2f(0.37, smokeY + 0.05 + 0.02);
    glVertex2f(0.35, smokeY + 0.05 + 0.02);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.6, 0.8, 1.0, 0.0);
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
    glutCreateWindow("House with Animation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}