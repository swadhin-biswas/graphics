#include <GL/glut.h>
#include <stdio.h>

float x = -0.4;
float speed = 0.005;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    x += speed;
    if (x > 1.2) x = -0.4;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(x, 0.4);
    glVertex2f(x + 0.2, 0.4);
    glVertex2f(x + 0.2, 0.6);
    glVertex2f(x, 0.6);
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
    printf("Enter speed (0.001-0.02): ");
    scanf("%f", &speed);
    
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Change Animation Speed");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}