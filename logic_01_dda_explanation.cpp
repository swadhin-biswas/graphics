#include <GL/glut.h>
#include <stdio.h>

float x1, y1, x2, y2;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POINTS);
    
    float dx = x2 - x1;
    float dy = y2 - y1;
    float steps = (abs(dx) > abs(dy)) ? abs(dx) : abs(dy);
    float xinc = dx / steps;
    float yinc = dy / steps;
    
    float x = x1;
    float y = y1;
    
    for(int i = 0; i <= steps; i++) {
        glVertex2f(x/100, y/100);
        x += xinc;
        y += yinc;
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
    printf("=== DDA Algorithm ===\n");
    printf("Uses floating-point arithmetic\n");
    printf("Calculates: x += dx/steps, y += dy/steps\n");
    printf("Normalization: input/100 to map to 0-1 range\n\n");
    
    printf("Enter x1 y1: ");
    scanf("%f %f", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%f %f", &x2, &y2);
    
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("DDA with Explanation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}