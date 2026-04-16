#include <GL/glut.h>
#include <stdio.h>

float ballX = 0.5, ballY = 0.5;
float ballVX = 0.008, ballVY = 0.008;
int score1 = 0, score2 = 0;
float player1Y = 0.5;
float player2Y = 0.5;
int up1 = 0, down1 = 0, up2 = 0, down2 = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    ballX += ballVX;
    ballY += ballVY;
    
    if(ballY > 0.92 || ballY < 0.08) {
        ballVY = -ballVY;
    }
    if(ballX < 0.1) {
        ballVX = -ballVX;
        ballX = 0.5;
        ballY = 0.5;
        ballVX = (rand() % 2 == 0 ? 0.008 : -0.008);
        ballVY = (rand() % 2 == 0 ? 0.008 : -0.008);
    }
    if(ballX > 0.9) {
        ballVX = -ballVX;
        ballX = 0.5;
        ballY = 0.5;
    }
    
    if(ballX < 0.15 && ballY > 0.35 && ballY < 0.65) {
        score2++;
        printf("Score: Red=%d  Blue=%d\n", score1, score2);
        ballVX = 0.008;
        ballVY = 0.008;
        ballX = 0.5; ballY = 0.5;
    }
    if(ballX > 0.85 && ballY > 0.35 && ballY < 0.65) {
        score1++;
        printf("Score: Red=%d  Blue=%d\n", score1, score2);
        ballVX = -0.008;
        ballVY = 0.008;
        ballX = 0.5; ballY = 0.5;
    }
    
    player1Y += (up1 - down1) * 0.02;
    player2Y += (up2 - down2) * 0.02;
    if(player1Y < 0.2) player1Y = 0.2;
    if(player1Y > 0.8) player1Y = 0.8;
    if(player2Y < 0.2) player2Y = 0.2;
    if(player2Y > 0.8) player2Y = 0.8;
    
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
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.05, 0.35);
    glVertex2f(0.15, 0.35);
    glVertex2f(0.15, 0.65);
    glVertex2f(0.05, 0.65);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.95, 0.35);
    glVertex2f(0.85, 0.35);
    glVertex2f(0.85, 0.65);
    glVertex2f(0.95, 0.65);
    glEnd();
    
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(ballX - 0.03, ballY - 0.03);
    glVertex2f(ballX + 0.03, ballY - 0.03);
    glVertex2f(ballX + 0.03, ballY + 0.03);
    glVertex2f(ballX - 0.03, ballY + 0.03);
    glEnd();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.1, player1Y - 0.1);
    glVertex2f(0.18, player1Y - 0.1);
    glVertex2f(0.18, player1Y + 0.1);
    glVertex2f(0.1, player1Y + 0.1);
    glEnd();
    
    glColor3f(0.0, 0.0, 1.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.9, player2Y - 0.1);
    glVertex2f(0.82, player2Y - 0.1);
    glVertex2f(0.82, player2Y + 0.1);
    glVertex2f(0.9, player2Y + 0.1);
    glEnd();
    
    glFlush();
}

void keyboard(unsigned char key, int x, int y) {
    if(key == 'w' || key == 'W') up1 = 1;
    if(key == 's' || key == 'S') down1 = 1;
    if(key == 26) up2 = 1;
    if(key == 28) down2 = 1;
}

void keyboardUp(unsigned char key, int x, int y) {
    if(key == 'w' || key == 'W') up1 = 0;
    if(key == 's' || key == 'S') down1 = 0;
    if(key == 26) up2 = 0;
    if(key == 28) down2 = 0;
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
    printf("Red Player: W/S keys\n");
    printf("Blue Player: Arrow Up/Down\n");
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Football Game");
    init();
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutKeyboardUpFunc(keyboardUp);
    glutMainLoop();
    return 0;
}