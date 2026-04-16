#include <GL/glut.h>

float trainX = 0.0;
float wheelAngle = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    trainX += 0.004;
    wheelAngle += 0.3;
    if(trainX > 1.2) trainX = -0.4;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.1);
    glVertex2f(1.0, 0.1);
    glVertex2f(1.0, 0.15);
    glVertex2f(0.0, 0.15);
    glEnd();
    
    float tx = trainX;
    
    glColor3f(0.7, 0.2, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(tx, 0.2);
    glVertex2f(tx + 0.35, 0.2);
    glVertex2f(tx + 0.35, 0.45);
    glVertex2f(tx, 0.45);
    glEnd();
    
    glColor3f(0.6, 0.6, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(tx + 0.05, 0.28);
    glVertex2f(tx + 0.15, 0.28);
    glVertex2f(tx + 0.15, 0.38);
    glVertex2f(tx + 0.05, 0.38);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(tx + 0.2, 0.28);
    glVertex2f(tx + 0.3, 0.28);
    glVertex2f(tx + 0.3, 0.38);
    glVertex2f(tx + 0.2, 0.38);
    glEnd();
    
    float wx1 = tx + 0.08;
    float wx2 = tx + 0.27;
    float wy = 0.18;
    
    glColor3f(0.2, 0.2, 0.2);
    int f = (int)wheelAngle % 4;
    if(f == 0 || f == 1) {
        glBegin(GL_POLYGON);
        glVertex2f(wx1 - 0.015, wy - 0.02);
        glVertex2f(wx1 + 0.015, wy - 0.02);
        glVertex2f(wx1 + 0.015, wy + 0.02);
        glVertex2f(wx1 - 0.015, wy + 0.02);
        glEnd();
    } else {
        glBegin(GL_POLYGON);
        glVertex2f(wx1 - 0.015, wy - 0.015);
        glVertex2f(wx1 + 0.015, wy - 0.015);
        glVertex2f(wx1 + 0.015, wy + 0.015);
        glVertex2f(wx1 - 0.015, wy + 0.015);
        glEnd();
    }
    
    if(f == 2 || f == 3) {
        glBegin(GL_POLYGON);
        glVertex2f(wx2 - 0.015, wy - 0.02);
        glVertex2f(wx2 + 0.015, wy - 0.02);
        glVertex2f(wx2 + 0.015, wy + 0.02);
        glVertex2f(wx2 - 0.015, wy + 0.02);
        glEnd();
    } else {
        glBegin(GL_POLYGON);
        glVertex2f(wx2 - 0.015, wy - 0.015);
        glVertex2f(wx2 + 0.015, wy - 0.015);
        glVertex2f(wx2 + 0.015, wy + 0.015);
        glVertex2f(wx2 - 0.015, wy + 0.015);
        glEnd();
    }
    
    glFlush();
}

void init(void)
{
    glClearColor(0.6, 0.8, 0.9, 0.0);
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
    glutCreateWindow("Train Animation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}