#include <GL/glut.h>

float car1X = 0.0;
float car2X = 1.0;
float speed1 = 0.005;
float speed2 = -0.007;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    car1X += speed1;
    car2X += speed2;
    
    if(car1X > 1.0) car1X = -0.2;
    if(car2X < -0.2) car2X = 1.0;
    
    glutPostRedisplay();
    
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.4);
    glVertex2f(1.0, 0.4);
    glVertex2f(1.0, 0.6);
    glVertex2f(0.0, 0.6);
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_LINES);
    for(float i = 0; i < 1.0; i += 0.1)
    {
        glVertex2f(i, 0.5);
        glVertex2f(i + 0.05, 0.5);
    }
    glEnd();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(car1X, 0.42);
    glVertex2f(car1X + 0.15, 0.42);
    glVertex2f(car1X + 0.15, 0.58);
    glVertex2f(car1X, 0.58);
    glEnd();
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(car2X, 0.42);
    glVertex2f(car2X + 0.15, 0.42);
    glVertex2f(car2X + 0.15, 0.58);
    glVertex2f(car2X, 0.58);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.0, 0.5, 0.0, 0.0);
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
    glutCreateWindow("Traffic Simulation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}