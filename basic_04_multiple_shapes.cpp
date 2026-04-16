#include <GL/glut.h>
#include <math.h>

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Rectangle
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, 0.1);
    glVertex2f(0.4, 0.1);
    glVertex2f(0.4, 0.4);
    glVertex2f(0.1, 0.4);
    glEnd();
    
    // Triangle
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2f(0.6, 0.4);
    glVertex2f(0.5, 0.8);
    glVertex2f(0.7, 0.8);
    glEnd();
    
    // Circle (using polygon approximation)
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    float radius = 0.1;
    float cx = 0.75, cy = 0.25;
    for(int i = 0; i < 360; i += 10)
    {
        float angle = i * 3.14159f / 180.0f;
        glVertex2f(cx + radius*(float)cos(angle), cy + radius*(float)sin(angle));
    }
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
    glutCreateWindow("Multiple Shapes");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}