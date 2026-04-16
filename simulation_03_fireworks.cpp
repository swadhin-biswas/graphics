#include <GL/glut.h>
#include <stdlib.h>

struct Particle {
    float x, y, vx, vy, r, g, b;
    int life;
};

Particle particles[100];
int numParticles = 0;

void explode(float x, float y) {
    for(int i = 0; i < 50; i++) {
        if(numParticles < 100) {
            particles[numParticles].x = x;
            particles[numParticles].y = y;
            particles[numParticles].vx = ((float)rand() / RAND_MAX - 0.5) * 0.02;
            particles[numParticles].vy = ((float)rand() / RAND_MAX - 0.5) * 0.02;
            particles[numParticles].r = (float)rand() / RAND_MAX;
            particles[numParticles].g = (float)rand() / RAND_MAX;
            particles[numParticles].b = (float)rand() / RAND_MAX;
            particles[numParticles].life = 50 + rand() % 50;
            numParticles++;
        }
    }
}

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    
    if(rand() % 100 < 3) {
        float rx = 0.2 + (float)rand() / RAND_MAX * 0.6;
        float ry = 0.3 + (float)rand() / RAND_MAX * 0.3;
        explode(rx, ry);
    }
    
    for(int i = 0; i < numParticles; i++) {
        particles[i].x += particles[i].vx;
        particles[i].y += particles[i].vy;
        particles[i].vy -= 0.0002;
        particles[i].life--;
        
        if(particles[i].life > 0) {
            glColor3f(particles[i].r, particles[i].g, particles[i].b);
            glBegin(GL_POINTS);
            glVertex2f(particles[i].x, particles[i].y);
            glEnd();
        }
    }
    
    int newCount = 0;
    for(int i = 0; i < numParticles; i++) {
        if(particles[i].life > 0) {
            particles[newCount++] = particles[i];
        }
    }
    numParticles = newCount;
    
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
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Fireworks Simulation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}