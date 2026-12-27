#ifndef ENGINE_H
#define ENGINE_H

#include "../graphics/SHADER.H"
#include "../camera/Camera.h"
#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>
#include <glad/gl.h>
#include <memory>
#include <glm/glm.hpp>

struct GLData
{
    unsigned int VAO = 0;
    unsigned int VBO = 0;
    unsigned int LightCubeVAO = 0;

    unsigned int texture1 = 0;
    unsigned int texture2 = 0;

    std::unique_ptr<Shader> lightingShader;
    std::unique_ptr<Shader> lightCubeShader;

    glm::vec3 lightPos = glm::vec3(1.2f, 1.0f, 2.0f);
};

class Engine
{
private:
    GLFWwindow* window = nullptr;

    Camera camera;

    GLData gl;

    int screenWidth = 800;
    int screenHeight = 600;

    float deltaTime = 0.0f;
    float lastFrame = 0.0f;

    float lastX = 400.0f;
    float lastY = 300.0f;

    bool firstMouse = true;

public:
    Engine();

    bool Initialize();
    void Run();
    void Shutdown();

private:
    void InitializeGL();
    void RenderGL();
    void CleanupGL();

    void Texture_Gen();

    void ProcessInput();

    void FramebufferSizeCallback(int width, int height);
    void MouseCallback(double xpos, double ypos);

    static void FramebufferCallback(GLFWwindow* window, int width, int height);

    static void MouseCallback(GLFWwindow* window, double xpos, double ypos);
};

#endif

/*
class Engine
{
private:
    Window window;
    Input input;
    Camera camera;
    Renderer renderer;

    float deltaTime = 0.0f;
    float lastFrame = 0.0f;

public:
    bool Initialize();
    void Run();
    void Shutdown();

private:
    void Update();
    void Render();
};
*/