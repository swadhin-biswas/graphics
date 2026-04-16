#include <GL/glut.h>

float earthAngle = 0;
float moonAngle = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    earthAngle += 0.02;
    moonAngle += 0.08;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 0.8, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.45);
    glVertex2f(0.45, 0.45);
    glVertex2f(0.45, 0.55);
    glVertex2f(0.5, 0.55);
    glVertex2f(0.55, 0.55);
    glVertex2f(0.55, 0.45);
    glEnd();
    
    float ex = 0.5 + 0.15f;
    float ey = 0.5;
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(ex - 0.02, ey - 0.02);
    glVertex2f(ex + 0.02, ey - 0.02);
    glVertex2f(ex + 0.02, ey + 0.02);
    glVertex2f(ex - 0.02, ey + 0.02);
    glEnd();
    
    float mx = ex + 0.08f;
    float my = ey;
    glColor3f(0.8, 0.8, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(mx - 0.01, my - 0.01);
    glVertex2f(mx + 0.01, my - 0.01);
    glVertex2f(mx + 0.01, my + 0.01);
    glVertex2f(mx - 0.01, my + 0.01);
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
    glutCreateWindow("Solar System");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}