#include <GL/glut.h>
#include <stdio.h>

struct Segment { float x, y; };
Segment snake[100];
int length = 5;
float foodX = 0.5, foodY = 0.5;
int direction = 1;
int score = 0;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    for(int i = length - 1; i > 0; i--) {
        snake[i].x = snake[i-1].x;
        snake[i].y = snake[i-1].y;
    }
    
    if(direction == 0) snake[0].y += 0.02;
    if(direction == 1) snake[0].y -= 0.02;
    if(direction == 2) snake[0].x += 0.02;
    if(direction == 3) snake[0].x -= 0.02;
    
    if(snake[0].x < 0.05) snake[0].x = 0.05;
    if(snake[0].x > 0.95) snake[0].x = 0.95;
    if(snake[0].y < 0.05) snake[0].y = 0.05;
    if(snake[0].y > 0.95) snake[0].y = 0.95;
    
    if(snake[0].x < foodX + 0.05 && snake[0].x > foodX - 0.05 &&
       snake[0].y < foodY + 0.05 && snake[0].y > foodY - 0.05) {
        length++;
        score += 10;
        printf("Score: %d\n", score);
        foodX = 0.1 + (float)(rand() % 80) / 100.0;
        foodY = 0.1 + (float)(rand() % 80) / 100.0;
    }
    
    glutPostRedisplay();
    
    glColor3f(0.0, 0.5, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.0, 0.0);
    glVertex2f(1.0, 0.0);
    glVertex2f(1.0, 1.0);
    glVertex2f(0.0, 1.0);
    glEnd();
    
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(foodX - 0.02, foodY - 0.02);
    glVertex2f(foodX + 0.02, foodY - 0.02);
    glVertex2f(foodX + 0.02, foodY + 0.02);
    glVertex2f(foodX - 0.02, foodY + 0.02);
    glEnd();
    
    for(int i = 0; i < length; i++) {
        if(i == 0) glColor3f(0.0, 1.0, 0.0);
        else glColor3f(0.0, 0.7, 0.0);
        glBegin(GL_POLYGON);
        glVertex2f(snake[i].x - 0.015, snake[i].y - 0.015);
        glVertex2f(snake[i].x + 0.015, snake[i].y - 0.015);
        glVertex2f(snake[i].x + 0.015, snake[i].y + 0.015);
        glVertex2f(snake[i].x - 0.015, snake[i].y + 0.015);
        glEnd();
    }
    
    glFlush();
}

void init(void)
{
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);
    for(int i = 0; i < length; i++) {
        snake[i].x = 0.5;
        snake[i].y = 0.5 - i * 0.02;
    }
}

int main(int argc, char** argv)
{
    printf("Snake Game!\n");
    printf("Use arrow keys\n");
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Snake Game");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}