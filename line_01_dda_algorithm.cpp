#include <GL/glut.h>
#include <stdio.h>

float x1, y1, x2, y2, dx, dy, length;
float x, y;
int steps;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POINTS);
    
    dx = x2 - x1;
    dy = y2 - y1;
    
    if (dx == 0 && dy == 0) {
        glVertex2f(x1/100, y1/100);
    } else if (dx == 0) {
        steps = abs(dy);
        for(int i = 0; i <= steps; i++) {
            y = y1 + (dy/steps) * i;
            glVertex2f(x1/100, y/100);
        }
    } else if (dy == 0) {
        steps = abs(dx);
        for(int i = 0; i <= steps; i++) {
            x = x1 + (dx/steps) * i;
            glVertex2f(x/100, y1/100);
        }
    } else if (abs(dx) > abs(dy)) {
        steps = abs(dx);
        for(int i = 0; i <= steps; i++) {
            x = x1 + (dx/steps) * i;
            y = y1 + (dy/steps) * i;
            glVertex2f(x/100, y/100);
        }
    } else {
        steps = abs(dy);
        for(int i = 0; i <= steps; i++) {
            x = x1 + (dx/steps) * i;
            y = y1 + (dy/steps) * i;
            glVertex2f(x/100, y/100);
        }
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
    printf("Enter x1 y1: ");
    scanf("%f %f", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%f %f", &x2, &y2);
    
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("DDA Algorithm");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}