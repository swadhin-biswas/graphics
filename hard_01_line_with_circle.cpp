#include <GL/glut.h>

int x1 = 100, y1 = 100, x2 = 400, y2 = 400;
int xc = 250, yc = 250, r = 80;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POINTS);
    
    int ix1 = x1, iy1 = y1;
    int ix2 = x2, iy2 = y2;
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
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POINTS);
    int x = 0, y = r, d = 1 - r;
    while (x <= y) {
        glVertex2f((xc + x)/500.0, (yc + y)/500.0);
        glVertex2f((xc + y)/500.0, (yc + x)/500.0);
        glVertex2f((xc - x)/500.0, (yc + y)/500.0);
        glVertex2f((xc - y)/500.0, (yc + x)/500.0);
        glVertex2f((xc - x)/500.0, (yc - y)/500.0);
        glVertex2f((xc - y)/500.0, (yc - x)/500.0);
        glVertex2f((xc + x)/500.0, (yc - y)/500.0);
        glVertex2f((xc + y)/500.0, (yc - x)/500.0);
        x++;
        if (d < 0) d += 2 * x + 1;
        else { y--; d += 2 * (x - y) + 1; }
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
    glutCreateWindow("Line with Circle");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}