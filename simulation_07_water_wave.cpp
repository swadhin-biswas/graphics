#include <GL/glut.h>

float wave = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    wave += 0.1;
    
    glutPostRedisplay();
    
    glColor3f(0.0, 0.3, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 0.3);
    glVertex2f(0.0, 0.3);
    glEnd();
    
    for(int i = 0; i < 20; i++) {
        float wy = 0.3 + 0.05 * (float)((int)wave + i) / 10.0f;
        if(wy > 0.35) wy = 0.3;
        
        glColor3f(0.3, 0.6, 1.0);
        glBegin(GL_POINTS);
        glVertex2f(i * 0.05, wy);
        glEnd();
    }
    
    glColor3f(0.8, 0.8, 0.8);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.9);
    glVertex2f(1.0, 0.9);
    glVertex2f(1.0, 1.0);
    glVertex2f(0.0, 1.0);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.5, 0.8, 1.0, 0.0);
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
    glutCreateWindow("Water Wave");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}