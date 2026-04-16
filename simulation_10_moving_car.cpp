#include <GL/glut.h>

float carX = 0.0;
float wheelAngle = 0;
float wheel2X = 0.0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    carX += 0.005;
    wheelAngle += 0.2;
    if(carX > 1.1) carX = -0.2;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.4);
    glVertex2f(1.0, 0.4);
    glVertex2f(1.0, 0.5);
    glVertex2f(0.0, 0.5);
    glEnd();
    
    glColor3f(0.7, 0.7, 0.7);
    glBegin(GL_LINES);
    for(float i = 0; i < 1.0; i += 0.1)
    {
        glVertex2f(i, 0.45);
        glVertex2f(i + 0.05, 0.45);
    }
    glEnd();
    
    float cx = carX;
    glColor3f(0.8, 0.2, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(cx, 0.25);
    glVertex2f(cx + 0.25, 0.25);
    glVertex2f(cx + 0.25, 0.45);
    glVertex2f(cx, 0.45);
    glEnd();
    
    glColor3f(0.6, 0.6, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(cx + 0.05, 0.35);
    glVertex2f(cx + 0.2, 0.35);
    glVertex2f(cx + 0.2, 0.45);
    glVertex2f(cx + 0.05, 0.45);
    glEnd();
    
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(cx + 0.04, 0.2);
    glVertex2f(cx + 0.08, 0.2);
    glVertex2f(cx + 0.08, 0.28);
    glVertex2f(cx + 0.04, 0.28);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(cx + 0.17, 0.2);
    glVertex2f(cx + 0.21, 0.2);
    glVertex2f(cx + 0.21, 0.28);
    glVertex2f(cx + 0.17, 0.28);
    glEnd();
    
    glColor3f(0.9, 0.9, 0.9);
    float bx1 = cx + 0.06 + 0.02f;
    float by1 = 0.32;
    glBegin(GL_POLYGON);
    glVertex2f(bx1 - 0.015, by1 - 0.015);
    glVertex2f(bx1 + 0.015, by1 - 0.015);
    glVertex2f(bx1 + 0.015, by1 + 0.015);
    glVertex2f(bx1 - 0.015, by1 + 0.015);
    glEnd();
    
    float bx2 = cx + 0.19 + 0.02f;
    glBegin(GL_POLYGON);
    glVertex2f(bx2 - 0.015, by1 - 0.015);
    glVertex2f(bx2 + 0.015, by1 - 0.015);
    glVertex2f(bx2 + 0.015, by1 + 0.015);
    glVertex2f(bx2 - 0.015, by1 + 0.015);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.5, 0.7, 0.5, 0.0);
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
    glutCreateWindow("Moving Car");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}