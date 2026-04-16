#include <GL/glut.h>
#include <stdio.h>

float ballX = 0.5, ballY = 0.5;
float ballVX = 0.01, ballVY = 0.008;
float paddle1Y = 0.5, paddle2Y = 0.5;
int score1 = 0, score2 = 0;
int up1 = 0, down1 = 0, up2 = 0, down2 = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    ballX += ballVX;
    ballY += ballVY;
    
    if(ballY > 0.92 || ballY < 0.08) {
        ballVY = -ballVY;
    }
    
    if(ballX < 0.18 && ballY > paddle1Y - 0.12 && ballY < paddle1Y + 0.12) {
        ballVX = -ballVX;
        ballVY += (ballY - paddle1Y) * 0.05;
    }
    if(ballX > 0.82 && ballY > paddle2Y - 0.12 && ballY < paddle2Y + 0.12) {
        ballVX = -ballVX;
        ballVY += (ballY - paddle2Y) * 0.05;
    }
    
    if(ballX < 0.05) {
        score2++;
        ballX = 0.5; ballY = 0.5;
        ballVX = 0.01;
    }
    if(ballX > 0.95) {
        score1++;
        ballX = 0.5; ballY = 0.5;
        ballVX = -0.01;
    }
    
    paddle1Y += (up1 - down1) * 0.03;
    paddle2Y += (up2 - down2) * 0.03;
    if(paddle1Y < 0.15) paddle1Y = 0.15;
    if(paddle1Y > 0.85) paddle1Y = 0.85;
    if(paddle2Y < 0.15) paddle2Y = 0.15;
    if(paddle2Y > 0.85) paddle2Y = 0.85;
    
    glutPostRedisplay();
    
    glColor3f(0.0, 0.4, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 1.0);
    glVertex2f(0.0, 1.0);
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_LINES);
    glVertex2f(0.5, 0.0);
    glVertex2f(0.5, 1.0);
    glVertex2f(0.0, 0.08);
    glVertex2f(1.0, 0.08);
    glVertex2f(0.0, 0.92);
    glVertex2f(1.0, 0.92);
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.02, 0.35);
    glVertex2f(0.12, 0.35);
    glVertex2f(0.12, 0.65);
    glVertex2f(0.02, 0.65);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.98, 0.35);
    glVertex2f(0.88, 0.35);
    glVertex2f(0.88, 0.65);
    glVertex2f(0.98, 0.65);
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(ballX - 0.025, ballY - 0.025);
    glVertex2f(ballX + 0.025, ballY - 0.025);
    glVertex2f(ballX + 0.025, ballY + 0.025);
    glVertex2f(ballX - 0.025, ballY + 0.025);
    glEnd();
    
    glColor3f(1.0, 0.2, 0.2);
    glBegin(GL_POLYGON);
    glVertex2f(0.12, paddle1Y - 0.1);
    glVertex2f(0.18, paddle1Y - 0.1);
    glVertex2f(0.18, paddle1Y + 0.1);
    glVertex2f(0.12, paddle1Y + 0.1);
    glEnd();
    
    glColor3f(0.2, 0.2, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.88, paddle2Y - 0.1);
    glVertex2f(0.82, paddle2Y - 0.1);
    glVertex2f(0.82, paddle2Y + 0.1);
    glVertex2f(0.88, paddle2Y + 0.1);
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
    printf("=== FOOTBALL GAME ===\n");
    printf("Player 1 (Red): W/S\n");
    printf("Player 2 (Blue): Up/Down\n");
    printf("Score: %d - %d\n", score1, score2);
    
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Football Game");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}