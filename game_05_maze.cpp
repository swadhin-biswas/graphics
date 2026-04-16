#include <GL/glut.h>
#include <stdio.h>

float playerX = 0.08, playerY = 0.08;
int walls[8][10] = {
    {1,1,1,1,1,1,1,1,1,1},
    {1,0,0,0,1,0,0,0,0,1},
    {1,0,1,0,1,0,1,1,0,1},
    {1,0,1,0,0,0,0,1,0,1},
    {1,0,1,1,1,1,0,1,0,1},
    {1,0,0,0,0,1,0,0,0,1},
    {1,1,1,1,0,1,1,1,0,1},
    {1,1,1,1,1,1,1,1,1,1}
};

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    glColor3f(0.2, 0.2, 0.2);
    for(int i = 0; i < 8; i++) {
        for(int j = 0; j < 10; j++) {
            if(walls[i][j] == 1) {
                float wx = 0.1 * j;
                float wy = 0.125 * i;
                glBegin(GL_POLYGON);
                glVertex2f(wx, wy);
                glVertex2f(wx + 0.1, wy);
                glVertex2f(wx + 0.1, wy + 0.125);
                glVertex2f(wx, wy + 0.125);
                glEnd();
            }
        }
    }
    
    glColor3f(1.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(playerX - 0.02, playerY - 0.02);
    glVertex2f(playerX + 0.02, playerY - 0.02);
    glVertex2f(playerX + 0.02, playerY + 0.02);
    glVertex2f(playerX - 0.02, playerY + 0.02);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.8, 0.8, 0.8, 0.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv)
{
    printf("Maze Game!\n");
    printf("Use arrow keys\n");
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Maze Game");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}