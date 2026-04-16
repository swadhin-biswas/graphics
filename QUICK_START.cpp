/*
================================================================
               OPENGL LAB - QUICK START GUIDE
================================================================

INSTALLATION:
------------
WINDOWS:
  1. Download Code::Blocks: https://www.codeblocks.org/
  2. Download GLUT files
  3. Copy glut32.dll to Windows\System32
  4. Configure Code::Blocks with glut32 library

LINUX (Ubuntu/Debian):
  sudo apt-get update
  sudo apt-get install freeglut3 freeglut3-dev

COMPILE & RUN:
-------------
WINDOWS (Code::Blocks):
  1. Open file
  2. Build → Build and Run (F9)

LINUX (Terminal):
  g++ -o program program.cpp -lGL -lGLU -lglut
  ./program

WINDOWS (Command Line):
  g++ -o program.exe program.cpp -lglut32 -lopengl32 -lglu32
  program.exe

================================================================
*/

#include <GL/glut.h>
#include <stdio.h>

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Draw red rectangle
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_POLYGON);
    glVertex2f(0.25, 0.25);
    glVertex2f(0.75, 0.25);
    glVertex2f(0.75, 0.75);
    glVertex2f(0.25, 0.75);
    glEnd();
    
    glFlush();
}

void init(void)
{
    glClearColor(0.0, 0.0, 0.0, 0.0);  // Black background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);  // 0 to 1 coordinate
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("OpenGL - Quick Start");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}


/*
================================================================
COMMON TASKS REFERENCE:
================================================================

1. DRAW RECTANGLE:
   glBegin(GL_POLYGON);
   glVertex2f(x1, y1);
   glVertex2f(x2, y1);
   glVertex2f(x2, y2);
   glVertex2f(x1, y2);
   glEnd();

2. DRAW TRIANGLE:
   glBegin(GL_TRIANGLES);
   glVertex2f(x1, y1);
   glVertex2f(x2, y2);
   glVertex2f(x3, y3);
   glEnd();

3. DRAW POINTS (LINE USING DDA):
   float dx = x2 - x1;
   float dy = y2 - y1;
   float steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);
   float xinc = dx / steps;
   float yinc = dy / steps;
   float x = x1, y = y1;
   glBegin(GL_POINTS);
   for(int i = 0; i <= steps; i++) {
       glVertex2f(x/100, y/100);  // Divide by 100 if input is 0-100
       x += xinc;
       y += yinc;
   }
   glEnd();

4. ANIMATION (MOVE LEFT TO RIGHT):
   float x = 0.0;
   void display() {
       glClear(GL_COLOR_BUFFER_BIT);
       x += 0.005;
       if(x > 1.0) x = 0.0;
       glutPostRedisplay();
       
       glBegin(GL_POLYGON);
       glVertex2f(x, 0.25);
       glVertex2f(x+0.2, 0.25);
       glVertex2f(x+0.2, 0.75);
       glVertex2f(x, 0.75);
       glEnd();
       glFlush();
   }

5. CHANGE COLOR:
   glColor3f(1.0, 0.0, 0.0);  // Red
   glColor3f(0.0, 1.0, 0.0);  // Green
   glColor3f(0.0, 0.0, 1.0);  // Blue

6. CHANGE BACKGROUND:
   glClearColor(1.0, 1.0, 1.0, 0.0);  // White
   glClearColor(0.0, 0.5, 1.0, 0.0);  // Sky blue

7. USER INPUT:
   float x1, y1, x2, y2;
   printf("Enter x1 y1: ");
   scanf("%f %f", &x1, &y1);
   printf("Enter x2 y2: ");
   scanf("%f %f", &x2, &y2);

================================================================
*/