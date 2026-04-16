#include <GL/glut.h>
#include <stdio.h>

struct Drop {
    float x, y, speed;
};

Drop drops[50];

void initDrops() {
    for(int i = 0; i < 50; i++) {
        drops[i].x = (float)rand() / RAND_MAX;
        drops[i].y = (float)rand() / RAND_MAX;
        drops[i].speed = 0.005 + (float)rand() / RAND_MAX * 0.01;
    }
}

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    for(int i = 0; i < 50; i++) {
        drops[i].y -= drops[i].speed;
        if(drops[i].y < 0) {
            drops[i].y = 1.0;
            drops[i].x = (float)rand() / RAND_MAX;
        }
        
        glColor3f(0.5, 0.7, 1.0);
        glBegin(GL_LINES);
        glVertex2f(drops[i].x, drops[i].y);
        glVertex2f(drops[i].x, drops[i].y + 0.03);
        glEnd();
    }
    
    glutPostRedisplay();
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
    initDrops();
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Rain Simulation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}