#include <GL/glut.h>

float x1 = 100, y1 = 100, x2 = 200, y2 = 200;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    x1 += 2;
    x2 += 2;
    y1 += 2;
    y2 += 2;
    
    if (x2 > 500) {
        x1 = 100; y1 = 100;
        x2 = 200; y2 = 200;
    }
    
    glutPostRedisplay();
    
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POINTS);
    
    int ix1 = (int)x1, iy1 = (int)y1;
    int ix2 = (int)x2, iy2 = (int)y2;
    int dx = abs(ix2 - ix1);
    int dy = abs(iy2 - iy1);
    int sx = (ix1 < ix2) ? 1 : -1;
    int sy = (iy1 < iy2) ? 1 : -1;
    int err = dx - dy;
    
    while(1) {
        glVertex2f(ix1/500.0, iy1/500.0);
        if (ix1 == ix2 && iy1 == iy2) break;
        int e2 = 2 * err;
        if (e2 > -dy) { err -= dy; ix1 += sx; }
        if (e2 < dx) { err += dx; iy1 += sy; }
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
    glutCreateWindow("Moving Line");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}