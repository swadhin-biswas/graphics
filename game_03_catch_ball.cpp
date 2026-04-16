#include <GL/glut.h>
#include <stdio.h>

float basketX = 0.5;
float ballX = 0.5, ballY = 0.9;
float ballVX = 0.01, ballVY = -0.01;
int score = 0;
int missed = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    ballX += ballVX;
    ballY += ballVY;
    
    if(ballX > 0.95 || ballX < 0.05) ballVX = -ballVX;
    if(ballY < 0.1) {
        if(ballX > basketX - 0.1 && ballX < basketX + 0.1) {
            score++;
            printf("Score: %d\n", score);
        } else {
            missed++;
            printf("Missed: %d\n", missed);
        }
        ballY = 0.9;
        ballX = 0.2 + (float)(rand() % 60) / 100.0;
        ballVX = ((float)(rand() % 10) - 5) / 500.0;
    }
    
    glutPostRedisplay();
    
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 1.0);
    glVertex2f(0.0, 1.0);
    glEnd();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(ballX - 0.03, ballY - 0.03);
    glVertex2f(ballX + 0.03, ballY - 0.03);
    glVertex2f(ballX + 0.03, ballY + 0.03);
    glVertex2f(ballX - 0.03, ballY + 0.03);
    glEnd();
    
    glColor3f(0.0, 1.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(basketX - 0.1, 0.05);
    glVertex2f(basketX + 0.1, 0.05);
    glVertex2f(basketX + 0.08, 0.15);
    glVertex2f(basketX - 0.08, 0.15);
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
    printf("Catch the Ball!\n");
    printf("Use Left/Right arrow keys\n");
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Catch Ball Game");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}