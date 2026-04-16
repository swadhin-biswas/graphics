#include <GL/glut.h>

float angle = 0;
float dir = 1;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    angle += 0.08 * dir;
    if(angle > 0.5 || angle < -0.5) dir = -dir;
    
    glutPostRedisplay();
    
    float cx = 0.5;
    float cy = 0.85;
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.45, cy - 0.02);
    glVertex2f(0.55, cy - 0.02);
    glVertex2f(0.55, cy + 0.02);
    glVertex2f(0.45, cy + 0.02);
    glEnd();
    
    float endX;
    float endY;
    if(angle > 0) {
        endX = cx + 0.25 * angle * 2;
        endY = cy - 0.25;
    } else {
        endX = cx + 0.25 * angle * 2;
        endY = cy - 0.25;
    }
    if(endX < 0.25) endX = 0.25;
    if(endX > 0.75) endX = 0.75;
    
    glColor3f(0.4, 0.25, 0.1);
    glBegin(GL_LINES);
    glVertex2f(cx, cy);
    glVertex2f(endX, endY);
    glVertex2f(cx, cy);
    glVertex2f(endX - 0.02, endY + 0.01);
    glVertex2f(cx, cy);
    glVertex2f(endX + 0.02, endY + 0.01);
    glEnd();
    
    glColor3f(0.6, 0.3, 0.1);
    glBegin(GL_POLYGON);
    glVertex2f(endX - 0.03, endY - 0.03);
    glVertex2f(endX + 0.03, endY - 0.03);
    glVertex2f(endX + 0.03, endY + 0.03);
    glVertex2f(endX - 0.03, endY + 0.03);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.9, 0.9, 0.9, 0.0);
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
    glutCreateWindow("Pendulum");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}