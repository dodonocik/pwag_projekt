#include <iostream>
#include <cstdlib>
#include <GL/glew.h> // MUSI byc przed glut.h!
#include <GL/glut.h>
#include <glm/glm.hpp>

void renderScene() {
    glClearColor(0.15f, 0.18f, 0.22f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glutSwapBuffers();
}

void keyboardCallback(unsigned char key, int x, int y) {
    if (key == 27) { // ESC - wyjście w zwykłym GLUT
        exit(0);
    }
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA | GLUT_DEPTH);
    glutInitWindowSize(1280, 720);
    glutCreateWindow("Interaktywna aplikacja do dekorowania pomieszczenia 3D");

    glewExperimental = GL_TRUE;
    GLenum err = glewInit();
    if (err != GLEW_OK) {
        std::cerr << "Blad inicjalizacji GLEW: " << glewGetErrorString(err) << std::endl;
        return -1;
    }

    std::cout << "Wersja OpenGL: " << glGetString(GL_VERSION) << std::endl;
    glEnable(GL_DEPTH_TEST);

    glutDisplayFunc(renderScene);
    glutIdleFunc(renderScene);
    glutKeyboardFunc(keyboardCallback);

    glutMainLoop();
    return 0;
}