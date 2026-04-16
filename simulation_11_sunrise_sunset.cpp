#include <GL/glut.h>

float skyR = 0.5, skyG = 0.7, skyB = 1.0;
float sunY = 0.15;
int isRising = 1;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    if(isRising) {
        sunY += 0.002;
        skyR += 0.003;
        skyG += 0.002;
        skyB -= 0.001;
        if(sunY > 0.85) isRising = 0;
    } else {
        sunY -= 0.002;
        skyR -= 0.003;
        skyG -= 0.002;
        skyB += 0.001;
        if(sunY < 0.15) isRising = 1;
    }
    
    glutPostRedisplay();
    
    glColor3f(skyR, skyG, skyB);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 1.0);
    glVertex2f(0.0, 1.0);
    glEnd();
    
    glColor3f(1.0, 0.9, 0.4);
    glBegin(GL_POLYGON);
    glVertex2f(0.65, sunY - 0.08);
    glVertex2f(0.65, sunY + 0.08);
    glVertex2f(0.8, sunY + 0.08);
    glVertex2f(0.8, sunY - 0.08);
    glEnd();
    
    glColor3f(0.2, 0.6, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.25);
    glVertex2f(0.0, 0.25);
    glEnd();
    
    if(sunY < 0.5) {
        glColor3f(0.8, 0.8, 0.8);
        for(int i = 0; i < 5; i++) {
            glBegin(GL_POLYGON);
            glVertex2f(0.1 + i * 0.18, 0.35);
            glVertex2f(0.15 + i * 0.18, 0.35);
            glVertex2f(0.15 + i * 0.18, 0.5);
            glVertex2f(0.1 + i * 0.18, 0.5);
            glEnd();
        }
    }
    
    glFlush();
}

void init(void)
{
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
    glutCreateWindow("Sun Rise/Set");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}