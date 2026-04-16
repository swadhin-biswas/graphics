#include <GL/glut.h>

float x = 0.5, y = 0.8;
float vx = 0.008, vy = 0.0;
float gravity = -0.0005;
float radius = 0.05;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    vy += gravity;
    x += vx;
    y += vy;
    
    if (y - radius < 0.05) {
        y = radius + 0.05;
        vy = -vy * 0.8;
    }
    if (x + radius > 0.95 || x - radius < 0.05) {
        vx = -vx;
    }
    if (x + radius > 0.95) x = 0.95 - radius;
    if (x - radius < 0.05) x = 0.05 + radius;
    
    glutPostRedisplay();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(x, y - radius);
    glVertex2f(x - radius*0.7, y - radius*0.7);
    glVertex2f(x - radius, y);
    glVertex2f(x - radius*0.7, y + radius*0.7);
    glVertex2f(x, y + radius);
    glVertex2f(x + radius*0.7, y + radius*0.7);
    glVertex2f(x + radius, y);
    glVertex2f(x + radius*0.7, y - radius*0.7);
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
    glutCreateWindow("Bouncing Ball Simulation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}