#include <GL/glut.h>
#include <math.h>

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Large yellow circle (base)
    glColor3f(1.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    for(int i = 0; i < 360; i += 10)
    {
        float angle = i * 3.14159f / 180.0f;
        glVertex2f(0.5 + 0.3f*(float)cos(angle), 0.5 + 0.3f*(float)sin(angle));
    }
    glEnd();
    
    // Red triangle (overlapping)
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(0.5, 0.8);
    glVertex2f(0.3, 0.2);
    glVertex2f(0.7, 0.2);
    glEnd();
    
    // Blue rectangle (overlapping)
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.2, 0.4);
    glVertex2f(0.8, 0.4);
    glVertex2f(0.8, 0.6);
    glVertex2f(0.2, 0.6);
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
    glutCreateWindow("Overlapping Polygons");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}