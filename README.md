# OpenGL Lab - Installation & Running Guide

This guide covers how to install OpenGL, GLUT, and run all the graphics programs on Windows and Linux.

---

## Table of Contents
1. [Windows Installation](#windows)
2. [Linux Installation](#linux)
3. [Running Programs](#running)
4. [Troubleshooting](#troubleshooting)
5. [Quick Reference](#quick-reference)

---

## 1. Windows Installation <a name="windows"></a>

### Option A: Using Code::Blocks (Recommended for Beginners)

#### Step 1: Download Code::Blocks
```
1. Go to: https://www.codeblocks.org/downloads/
2. Download: codeblocks-20.03-setup.exe
3. Install with default settings
```

#### Step 2: Download GLUT Files
Create a folder `C:\GLUT` and download:
- [glut-3.7.6-bin.zip](https://user.cs.uchicago.edu/~ положай/glut/glut-3.7.6-bin.zip)
  OR search: "GLUT for Windows"

#### Step 3: Extract and Copy
```
1. Extract the zip file
2. Copy: glut32.dll  → C:\Windows\System32\
3. Copy: glut32.dll → C:\Windows\SysWOW64\ (for 64-bit)
4. Copy: glut.h     → C:\Program Files\CodeBlocks\include\GL\
5. Copy: libglut32.a → C:\Program Files\CodeBlocks\lib\
```

#### Step 4: Configure Code::Blocks
```
1. Open Code::Blocks
2. Go to: Settings → Compiler
3. Under "Linker Settings" → "Link libraries":
   - Add: libglut32
4. Under "Search Directories" → "Compiler":
   - Add: C:\Program Files\CodeBlocks\include
5. Under "Search Directories" → "Linker":
   - Add: C:\Program Files\CodeBlocks\lib
6. Click OK
```

#### Step 5: Create & Run Project
```
1. File → New → Project → Empty Project
2. Name: MyOpenGL
3. Add your .cpp file to project
4. Build → Build and Run (F9)
```

---

### Option B: Using Visual Studio

#### Step 1: Download Visual Studio
```
https://visualstudio.microsoft.com/
Download: Visual Studio Community (free)
```

#### Step 2: Create Project
```
1. File → New → Project → C++ → Empty Project
2. Name: OpenGL
```

#### Step 3: Add GLUT
```
1. Right-click Project → Properties
2. C/C++ → General → Additional Include Directories
   Add: C:\GLUT\include
3. Linker → General → Additional Library Directories
   Add: C:\GLUT\lib
4. Linker → Input → Additional Dependencies
   Add: glut32.lib
```

---

### Option C: Using Dev-C++

#### Step 1: Download Dev-C++
```
https://sourceforge.net/projects/orwelldev-cpp/
Download: devcpp-*.exe
```

#### Step 2: Setup
```
1. Open Dev-C++
2. Tools → Compiler Options
3. Add: -lglut32 to Linker
4. Add GLUT include/library paths
```

---

## 2. Linux Installation <a name="linux"></a>

### Ubuntu/Debian

```bash
# Open terminal and run:
sudo apt-get update
sudo apt-get install freeglut3 freeglut3-dev

# For development:
sudo apt-get install build-essential
```

### Fedora

```bash
sudo dnf install freeglut-devel
sudo dnf groupinstall "Development Tools"
```

### Arch Linux

```bash
sudo pacman -S glut
```

---

## 3. Running Programs <a name="running"></a>

### On Windows (Code::Blocks)

```
1. Open your .cpp file in Code::Blocks
2. Click: Build → Build and Run (F9)
```

### On Windows (Command Line)

```cmd
# Using MinGW:
g++ -o program.exe program.cpp -lglut32 -lopengl32 -lglu32
program.exe
```

### On Linux

```bash
# Compile:
g++ -o program program.cpp -lGL -lGLU -lglut

# Run:
./program
```

### On Linux (With Makefile)

```makefile
CC = g++
CFLAGS = -Wall -lGL -lGLU -lglut

all: program

program: program.cpp
	$(CC) $(CFLAGS) -o program program.cpp

clean:
	rm -f program

.PHONY: all clean
```

Run: `make`

---

## 4. Troubleshooting <a name="troubleshooting"></a>

### Common Errors

#### Error: "glut.h: No such file or directory"
```bash
# Linux:
sudo apt-get install freeglut3-dev

# Windows:
# Copy glut.h to correct include folder
```

#### Error: "undefined reference to `glutInit'"
```bash
# Add -lglut to linker flags
# Linux: -lglut
# Windows: -lglut32
```

#### Error: "cannot find -lglut32"
```bash
# Install glut properly
# Or copy libglut32.a to lib folder
```

#### Error: "Permission Denied" (Linux)
```bash
chmod +x program
./program
```

#### Window Closes Immediately
```cpp
// Add at end of main():
printf("Press Enter to exit...\n");
getchar();
return 0;
```

---

## 5. Quick Reference <a name="quick-reference"></a>

### Basic Program Template

```cpp
#include <GL/glut.h>
#include <stdio.h>

void display(void) {
    glClear(GL_COLOR_BUFFER_BIT);
    
    // Draw here
    glColor3f(1.0, 0.0, 0.0);  // Red
    glBegin(GL_POLYGON);
    glVertex2f(0.25, 0.25);
    glVertex2f(0.75, 0.25);
    glVertex2f(0.75, 0.75);
    glVertex2f(0.25, 0.75);
    glEnd();
    
    glFlush();
}

void init(void) {
    glClearColor(0.0, 0.0, 0.0, 0.0);  // Black background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("My Window");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
```

### Important GL Functions

| Function | Description |
|----------|-------------|
| `glClearColor(r,g,b,a)` | Set background color |
| `glColor3f(r,g,b)` | Set drawing color |
| `glBegin(GL_POLYGON)` | Start shape |
| `glVertex2f(x,y)` | Add vertex point |
| `glEnd()` | End shape |
| `glOrtho(l,r,b,t,n,f)` | Set coordinate system |
| `glutSwapBuffers()` | Double buffer display |

### GL Primitives

| Primitive | Shape |
|-----------|-------|
| `GL_POINTS` | Points |
| `GL_LINES` | Lines |
| `GL_LINE_STRIP` | Connected lines |
| `GL_LINE_LOOP` | Closed line |
| `GL_TRIANGLES` | Triangles |
| `GL_POLYGON` | Polygon |
| `GL_QUADS` | Quadrilaterals |

### Color Values (0.0 - 1.0)

| Color | RGB |
|------|-----|
| Red | 1.0, 0.0, 0.0 |
| Green | 0.0, 1.0, 0.0 |
| Blue | 0.0, 0.0, 1.0 |
| White | 1.0, 1.0, 1.0 |
| Black | 0.0, 0.0, 0.0 |
| Yellow | 1.0, 1.0, 0.0 |
| Cyan | 0.0, 1.0, 1.0 |
| Magenta | 1.0, 0.0, 1.0 |

---

## File Categories

### Basic Drawing
- `basic_01_rectangle.cpp`
- `basic_02_triangle.cpp`
- `basic_03_polygon.cpp`
- `basic_04_multiple_shapes.cpp`
- `basic_05_different_colors.cpp`

### Line Algorithms
- `line_01_dda_algorithm.cpp`
- `line_02_bresenham_algorithm.cpp`

### Circle Algorithm
- `circle_01_midpoint_circle.cpp`

### Animations
- `animation_01_move_left_to_right.cpp`
- `animation_02_move_right_to_left.cpp`
- `animation_03_move_up_to_down.cpp`
- `animation_04_change_speed.cpp`

### Simulations
- `simulation_01_bouncing_ball.cpp`
- `simulation_02_rain.cpp`
- `simulation_03_fireworks.cpp`
- `simulation_08_village.cpp`
- `simulation_10_moving_car.cpp`
- `simulation_13_city_scene.cpp`

### Games
- `game_01_football.cpp`
- `game_02_pong.cpp`
- `game_04_snake.cpp`

---

## Lab Exam Tips

1. **Know the basics**: Rectangle, triangle, polygon drawing
2. **Understand DDA & Bresenham**: Prepare to explain difference
3. **Animation**: Be ready to change speed, direction
4. **Modifications**: Know how to change color, size, position
5. **Keyboard input**: If asked, use `glutKeyboardFunc()`
6. **Double buffer**: Convert `glFlush()` to `glutSwapBuffers()`

---

## For Teachers - Common Tasks

```cpp
// Task: Draw rectangle
glBegin(GL_POLYGON);
glVertex2f(x1, y1);
glVertex2f(x2, y1);
glVertex2f(x2, y2);
glVertex2f(x1, y2);
glEnd();

// Task: Change background
glClearColor(r, g, b, a);
glClear(GL_COLOR_BUFFER_BIT);

// Task: Animation loop
void display() {
    // update position
    glutPostRedisplay();
    // draw
    glFlush();
}

// Task: User input
float x1, y1, x2, y2;
printf("Enter: ");
scanf("%f %f", &x1, &y1);
```

---

**Good luck with your lab!**