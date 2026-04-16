#include <GL/glut.h>

float car1X = 0.0;
float car2X = 1.0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    car1X += 0.003;
    car2X -= 0.004;
    if(car1X > 1.1) car1X = -0.2;
    if(car2X < -0.2) car2X = 1.1;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.35);
    glVertex2f(0.0, 0.35);
    glEnd();
    
    glColor3f(0.9, 0.9, 0.8);
    for(int i = 0; i < 5; i++) {
        float bx = 0.1 + i * 0.19;
        glBegin(GL_POLYGON);
        glVertex2f(bx, 0.35);
        glVertex2f(bx + 0.15, 0.35);
        glVertex2f(bx + 0.15, 0.9);
        glVertex2f(bx, 0.9);
        glEnd();
        
        glColor3f(0.6, 0.7, 0.8);
        glBegin(GL_POLYGON);
        glVertex2f(bx + 0.03, 0.45);
        glVertex2f(bx + 0.12, 0.45);
        glVertex2f(bx + 0.12, 0.55);
        glVertex2f(bx + 0.03, 0.55);
        glEnd();
        glBegin(GL_POLYGON);
        glVertex2f(bx + 0.03, 0.6);
        glVertex2f(bx + 0.12, 0.6);
        glVertex2f(bx + 0.12, 0.7);
        glVertex2f(bx + 0.03, 0.7);
        glEnd();
    }
    
    float c1 = car1X;
    glColor3f(0.8, 0.2, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(c1, 0.1);
    glVertex2f(c1 + 0.12, 0.1);
    glVertex2f(c1 + 0.12, 0.25);
    glVertex2f(c1, 0.25);
    glEnd();
    
    float c2 = car2X;
    glColor3f(0.2, 0.2, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(c2, 0.1);
    glVertex2f(c2 + 0.12, 0.1);
    glVertex2f(c2 + 0.12, 0.25);
    glVertex2f(c2, 0.25);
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
    glutCreateWindow("City Scene");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}