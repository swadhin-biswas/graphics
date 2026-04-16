#include <GL/glut.h>

float personX = 0.0;
float legAngle = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    personX += 0.003;
    legAngle += 0.2;
    if(personX > 1.1) personX = -0.1;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.7, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.2);
    glVertex2f(0.0, 0.2);
    glEnd();
    
    float px = personX;
    
    glColor3f(0.9, 0.7, 0.5);
    glBegin(GL_POLYGON);
    glVertex2f(px + 0.02, 0.55);
    glVertex2f(px + 0.06, 0.55);
    glVertex2f(px + 0.06, 0.7);
    glVertex2f(px + 0.02, 0.7);
    glEnd();
    
    glColor3f(0.9, 0.7, 0.5);
    glBegin(GL_POLYGON);
    glVertex2f(px + 0.015, 0.35);
    glVertex2f(px + 0.065, 0.35);
    glVertex2f(px + 0.065, 0.55);
    glVertex2f(px + 0.015, 0.55);
    glEnd();
    
    glColor3f(0.2, 0.2, 0.2);
    float ly = 0.2;
    glBegin(GL_LINES);
    glVertex2f(px + 0.025, ly);
    glVertex2f(px + 0.025, ly + 0.15);
    glVertex2f(px + 0.055, ly);
    glVertex2f(px + 0.055, ly + 0.15);
    glEnd();
    
    float lx1 = px + 0.025;
    float lx2 = px + 0.055;
    float ly1 = ly;
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_LINES);
    glVertex2f(lx1, ly1);
    glVertex2f(lx1 - 0.02, 0.0);
    glVertex2f(lx1, ly1);
    glVertex2f(lx1 + 0.02, 0.0);
    glEnd();
    glBegin(GL_LINES);
    glVertex2f(lx2, ly1);
    glVertex2f(lx2 + 0.02, 0.0);
    glVertex2f(lx2, ly1);
    glVertex2f(lx2 - 0.02, 0.0);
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
    glutCreateWindow("Walking Person");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}