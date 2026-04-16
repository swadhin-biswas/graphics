#include <GL/glut.h>
#include <stdlib.h>
#include <math.h>

float p = -10.0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    if (p <= 10) 
        p = p + 0.005; 
    else
        p = -10; 
    
    glutPostRedisplay(); 
    
    glBegin(GL_QUADS);
    glColor3f(1.0, 1.0, 1.0); 
    glVertex2f(p, 3); 
    glVertex2f(p + 3, 3);
    glVertex2f(p + 3, -3); 
    glVertex2f(p, -3);
    glEnd(); 
    
    glFlush();
}

void init(void)
{ 
    glClearColor(1.0, 0.0, 0.0, 0.0); 
    glOrtho(-10, 10, -10, 10, -10, 10); 
}

int main(int argc, char** argv)
{ 
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Moving 2D Object Animation");
    init();
    glutDisplayFunc(display); 
    glutMainLoop(); 
    return 0;
}