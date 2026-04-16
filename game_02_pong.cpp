#include <GL/glut.h>
#include <stdio.h>

float ballX = 0.5, ballY = 0.5;
float ballVX = 0.01, ballVY = 0.01;
float paddle1Y = 0.5, paddle2Y = 0.5;
int score1 = 0, score2 = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    ballX += ballVX;
    ballY += ballVY;
    
    if(ballY < 0.05 || ballY > 0.95) ballVY = -ballVY;
    
    if(ballX < 0.08 && ballY > paddle1Y - 0.1 && ballY < paddle1Y + 0.1) {
        ballVX = -ballVX;
    }
    if(ballX > 0.92 && ballY > paddle2Y - 0.1 && ballY < paddle2Y + 0.1) {
        ballVX = -ballVX;
    }
    
    if(ballX < 0.02) {
        score2++;
        ballX = 0.5; ballY = 0.5;
        ballVX = 0.01;
    }
    if(ballX > 0.98) {
        score1++;
        ballX = 0.5; ballY = 0.5;
        ballVX = -0.01;
    }
    
    glutPostRedisplay();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.05, paddle1Y - 0.1);
    glVertex2f(0.08, paddle1Y - 0.1);
    glVertex2f(0.08, paddle1Y + 0.1);
    glVertex2f(0.05, paddle1Y + 0.1);
    glEnd();
    
    glBegin(GL_POLYGON);
    glVertex2f(0.95, paddle2Y - 0.1);
    glVertex2f(0.92, paddle2Y - 0.1);
    glVertex2f(0.92, paddle2Y + 0.1);
    glVertex2f(0.95, paddle2Y + 0.1);
    glEnd();
    
    glBegin(GL_POLYGON);
    glVertex2f(ballX - 0.02, ballY - 0.02);
    glVertex2f(ballX + 0.02, ballY - 0.02);
    glVertex2f(ballX + 0.02, ballY + 0.02);
    glVertex2f(ballX - 0.02, ballY + 0.02);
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
    glutCreateWindow("Pong Game");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}