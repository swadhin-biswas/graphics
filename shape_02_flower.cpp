#include <GL/glut.h>

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Center (yellow)
    glColor3f(1.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.52, 0.48);
    glVertex2f(0.55, 0.5);
    glVertex2f(0.52, 0.52);
    glVertex2f(0.5, 0.55);
    glVertex2f(0.48, 0.52);
    glVertex2f(0.45, 0.5);
    glVertex2f(0.48, 0.48);
    glEnd();
    
    // Petal 1 (red)
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.45, 0.55);
    glVertex2f(0.35, 0.55);
    glVertex2f(0.5, 0.65);
    glVertex2f(0.65, 0.55);
    glVertex2f(0.55, 0.55);
    glEnd();
    
    // Petal 2 (blue)
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.45, 0.45);
    glVertex2f(0.35, 0.45);
    glVertex2f(0.5, 0.35);
    glVertex2f(0.65, 0.45);
    glVertex2f(0.55, 0.45);
    glEnd();
    
    // Petal 3 (green)
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.55, 0.45);
    glVertex2f(0.55, 0.35);
    glVertex2f(0.65, 0.5);
    glVertex2f(0.55, 0.65);
    glVertex2f(0.55, 0.55);
    glEnd();
    
    // Petal 4 (magenta)
    glColor3f(1.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.5, 0.5);
    glVertex2f(0.45, 0.55);
    glVertex2f(0.45, 0.65);
    glVertex2f(0.35, 0.5);
    glVertex2f(0.45, 0.35);
    glVertex2f(0.45, 0.45);
    glEnd();
    
    // Stem (green)
    glColor3f(0.0, 0.5, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.48, 0.35);
    glVertex2f(0.52, 0.35);
    glVertex2f(0.52, 0.1);
    glVertex2f(0.48, 0.1);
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
    glutCreateWindow("Flower");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}