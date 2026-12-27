
#include "Engine.h"
#include "GLFW/glfw3.h"
#include "glad/gl.h"
#include <iostream>
#define STB_IMAGE_IMPLEMENTATION
#include "../stb_image.h"
using namespace std;

static constexpr unsigned int SCR_WIDTH = 800;
static constexpr unsigned int SCR_HEIGHT = 600;

static float vertices[] = {
-0.5f, -0.5f, -0.5f,  0.0f,  0.0f, -1.0f,
0.5f, -0.5f, -0.5f,  0.0f,  0.0f, -1.0f, 
0.5f,  0.5f, -0.5f,  0.0f,  0.0f, -1.0f, 
0.5f,  0.5f, -0.5f,  0.0f,  0.0f, -1.0f, 
-0.5f,  0.5f, -0.5f,  0.0f,  0.0f, -1.0f, 
-0.5f, -0.5f, -0.5f,  0.0f,  0.0f, -1.0f, 

-0.5f, -0.5f,  0.5f,  0.0f,  0.0f, 1.0f,
0.5f, -0.5f,  0.5f,  0.0f,  0.0f, 1.0f,
0.5f,  0.5f,  0.5f,  0.0f,  0.0f, 1.0f,
0.5f,  0.5f,  0.5f,  0.0f,  0.0f, 1.0f,
-0.5f,  0.5f,  0.5f,  0.0f,  0.0f, 1.0f,
-0.5f, -0.5f,  0.5f,  0.0f,  0.0f, 1.0f,

-0.5f,  0.5f,  0.5f, -1.0f,  0.0f,  0.0f,
-0.5f,  0.5f, -0.5f, -1.0f,  0.0f,  0.0f,
-0.5f, -0.5f, -0.5f, -1.0f,  0.0f,  0.0f,
-0.5f, -0.5f, -0.5f, -1.0f,  0.0f,  0.0f,
-0.5f, -0.5f,  0.5f, -1.0f,  0.0f,  0.0f,
-0.5f,  0.5f,  0.5f, -1.0f,  0.0f,  0.0f,

0.5f,  0.5f,  0.5f,  1.0f,  0.0f,  0.0f,
0.5f,  0.5f, -0.5f,  1.0f,  0.0f,  0.0f,
0.5f, -0.5f, -0.5f,  1.0f,  0.0f,  0.0f,
0.5f, -0.5f, -0.5f,  1.0f,  0.0f,  0.0f,
0.5f, -0.5f,  0.5f,  1.0f,  0.0f,  0.0f,
0.5f,  0.5f,  0.5f,  1.0f,  0.0f,  0.0f,

-0.5f, -0.5f, -0.5f,  0.0f, -1.0f,  0.0f,
0.5f, -0.5f, -0.5f,  0.0f, -1.0f,  0.0f,
0.5f, -0.5f,  0.5f,  0.0f, -1.0f,  0.0f,
0.5f, -0.5f,  0.5f,  0.0f, -1.0f,  0.0f,
-0.5f, -0.5f,  0.5f,  0.0f, -1.0f,  0.0f,
-0.5f, -0.5f, -0.5f,  0.0f, -1.0f,  0.0f,

-0.5f,  0.5f, -0.5f,  0.0f,  1.0f,  0.0f,
0.5f,  0.5f, -0.5f,  0.0f,  1.0f,  0.0f,
0.5f,  0.5f,  0.5f,  0.0f,  1.0f,  0.0f,
0.5f,  0.5f,  0.5f,  0.0f,  1.0f,  0.0f,
-0.5f,  0.5f,  0.5f,  0.0f,  1.0f,  0.0f,
-0.5f,  0.5f, -0.5f,  0.0f,  1.0f,  0.0f
};

Engine::Engine() : camera(glm::vec3(0.0f, 0.0f, 3.0f))
{
}

bool Engine::Initialize()
{
    if (!glfwInit())
    {
        cout << "Failed to initialize GLFW" << endl;
        return false;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    window = glfwCreateWindow(
        SCR_WIDTH,
        SCR_HEIGHT,
        "Saze",
        nullptr,
        nullptr
    );

    if (!window)
    {
        cout << "Failed to create GLFW window" << endl;
        glfwTerminate();
        return false;
    }

    glfwMakeContextCurrent(window);

    glfwSetWindowUserPointer(window, this);

    glfwSetFramebufferSizeCallback(window, FramebufferCallback);
    glfwSetCursorPosCallback(window, MouseCallback);

    glfwSetInputMode(window, GLFW_CURSOR, GLFW_CURSOR_DISABLED);

    if (!gladLoadGL(glfwGetProcAddress))
    {
        cout << "Failed to initialize GLAD" << endl;

        glfwDestroyWindow(window);
        window = nullptr;

        glfwTerminate();
        return false;
    }

    glfwGetFramebufferSize(window, &screenWidth, &screenHeight);

    glViewport(0, 0, screenWidth, screenHeight);

    InitializeGL();

    return true;
}

void Engine::InitializeGL()
{
    glEnable(GL_DEPTH_TEST);

    gl.lightingShader = std::make_unique<Shader>(
    "src/graphics/Shaders/Lvertex.vert",
    "src/graphics/Shaders/Lfrag.frag"
    );

    gl.lightCubeShader = std::make_unique<Shader>(
    "src/graphics/Shaders/Lcube.vert",
    "src/graphics/Shaders/Lcube.frag"
    );

    glGenVertexArrays(1, &gl.VAO);
    glGenVertexArrays(1, &gl.LightCubeVAO);
    glGenBuffers(1, &gl.VBO);

    glBindBuffer(GL_ARRAY_BUFFER, gl.VBO);

    glBufferData(
        GL_ARRAY_BUFFER,
        sizeof(vertices),
        vertices,
        GL_STATIC_DRAW
    );

    glBindVertexArray(gl.VAO);

    glVertexAttribPointer(
        0, 3, GL_FLOAT, GL_FALSE,
        6 * sizeof(float),
        (void*)0
    );
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3 * sizeof(float)));
    glEnableVertexAttribArray(1);

    glBindVertexArray(gl.LightCubeVAO);

    glBindBuffer(GL_ARRAY_BUFFER, gl.VBO);

    glVertexAttribPointer(
        0, 3, GL_FLOAT, GL_FALSE,
        6 * sizeof(float),
        (void*)0
    );

    glEnableVertexAttribArray(0);

    glBindVertexArray(0);
}

void Engine::Run()
{
    while (!glfwWindowShouldClose(window))
    {
        float currentFrame = static_cast<float>(glfwGetTime());

        deltaTime = currentFrame - lastFrame;
        lastFrame = currentFrame;

        ProcessInput();

        RenderGL();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }
}

void Engine::RenderGL()
{
    glClearColor(0.05f, 0.05f, 0.08f, 1.0f);

    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    float aspectRatio = static_cast<float>(screenWidth) / static_cast<float>(screenHeight);

    glm::mat4 projection = glm::perspective(
        glm::radians(camera.GetFov()),
        aspectRatio,
        0.1f,
        100.0f
    );

    glm::mat4 view = camera.GetViewMatrix();

    gl.lightingShader->use();

    gl.lightingShader->setVec3(
        "objectColor",
        1.0f, 0.5f, 0.31f
    );

    gl.lightingShader->setVec3(
        "lightColor",
        1.0f, 1.0f, 1.0f
    );

    gl.lightingShader->setVec3("lightPos", gl.lightPos);
    gl.lightingShader->setVec3("viewPos", camera.Position);
    
    //Material
    gl.lightingShader->setVec3("material.ambient", 1.0f, 0.5f, 0.31f);
    gl.lightingShader->setVec3("material.diffuse", 1.0f, 0.5f, 0.31f);
    gl.lightingShader->setVec3("material.specular", 0.5f, 0.5f, 0.5f);
    gl.lightingShader->setFloat("material.shininess", 32.0f);

    //Lighting
    glm::vec3 lightColor;
    lightColor.x = sin(glfwGetTime() * 2.0f);
    lightColor.y = sin(glfwGetTime() * 0.7f);
    lightColor.z = sin(glfwGetTime() * 1.3f);
    
    glm::vec3 diffuseColor = lightColor   * glm::vec3(0.5f); 
    glm::vec3 ambientColor = diffuseColor * glm::vec3(0.2f); 
    
    gl.lightingShader->setVec3("light.ambient",  ambientColor);
    gl.lightingShader->setVec3("light.diffuse",  diffuseColor); // darken diffuse light a bit
    gl.lightingShader->setVec3("light.specular", 1.0f, 1.0f, 1.0f); 

    gl.lightingShader->setMat4("projection", projection);
    gl.lightingShader->setMat4("view", view);

    glm::mat4 model(1.0f);

    gl.lightingShader->setMat4("model", model);

    glBindVertexArray(gl.VAO);

    glDrawArrays(GL_TRIANGLES, 0, 36);

    gl.lightCubeShader->use();

    gl.lightCubeShader->setVec3("lightColor", diffuseColor);

    gl.lightCubeShader->setMat4("projection", projection);
    gl.lightCubeShader->setMat4("view", view);

    glm::mat4 lightModel(1.0f);

    lightModel = glm::translate(lightModel, gl.lightPos);
    lightModel = glm::scale(lightModel, glm::vec3(0.2f));

    gl.lightCubeShader->setMat4("model", lightModel);

    glBindVertexArray(gl.LightCubeVAO);

    glDrawArrays(GL_TRIANGLES, 0, 36);
}

void Engine::ProcessInput()
{
    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
        glfwSetWindowShouldClose(window, true);

    if (glfwGetKey(window, GLFW_KEY_W) == GLFW_PRESS)
        camera.ProcessKeyboard(FORWARD, deltaTime);

    if (glfwGetKey(window, GLFW_KEY_S) == GLFW_PRESS)
        camera.ProcessKeyboard(BACKWARD, deltaTime);

    if (glfwGetKey(window, GLFW_KEY_A) == GLFW_PRESS)
        camera.ProcessKeyboard(LEFT, deltaTime);

    if (glfwGetKey(window, GLFW_KEY_D) == GLFW_PRESS)
        camera.ProcessKeyboard(RIGHT, deltaTime);
}

void Engine::FramebufferSizeCallback(int width, int height)
{
    screenWidth = width;
    screenHeight = height;

    glViewport(0, 0, width, height);
}

void Engine::MouseCallback(double xposIn, double yposIn)
{
    float xpos = static_cast<float>(xposIn);
    float ypos = static_cast<float>(yposIn);

    if (firstMouse)
    {
        lastX = xpos;
        lastY = ypos;
        firstMouse = false;
    }

    float xoffset = xpos - lastX;
    float yoffset = lastY - ypos;

    lastX = xpos;
    lastY = ypos;

    camera.ProcessMouseMovement(xoffset, yoffset);
}

void Engine::FramebufferCallback(
    GLFWwindow* window,
    int width,
    int height
)
{
    Engine* engine = static_cast<Engine*>(
        glfwGetWindowUserPointer(window)
    );

    if (engine)
        engine->FramebufferSizeCallback(width, height);
}

void Engine::MouseCallback(
    GLFWwindow* window,
    double xpos,
    double ypos
)
{
    Engine* engine = static_cast<Engine*>(
        glfwGetWindowUserPointer(window)
    );

    if (engine)
        engine->MouseCallback(xpos, ypos);
}

void Engine::Texture_Gen()
{
    glGenTextures(1, &gl.texture1);
    glGenTextures(1, &gl.texture2);

    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, gl.texture1);

    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

    stbi_set_flip_vertically_on_load(true);

    int width, height, channels;

    unsigned char* data = stbi_load(
        "src/assets/wall.jpg",
        &width,
        &height,
        &channels,
        STBI_rgb
    );

    if (data)
    {
        glTexImage2D(
            GL_TEXTURE_2D, 0, GL_RGB,
            width, height, 0,
            GL_RGB, GL_UNSIGNED_BYTE, data
        );

        glGenerateMipmap(GL_TEXTURE_2D);
    }
    else
    {
        cout << "Failed to load texture 1: "
             << stbi_failure_reason() << endl;
    }

    stbi_image_free(data);

    glActiveTexture(GL_TEXTURE1);
    glBindTexture(GL_TEXTURE_2D, gl.texture2);

    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

    data = stbi_load(
        "src/assets/me.jpg",
        &width,
        &height,
        &channels,
        STBI_rgb
    );

    if (data)
    {
        glTexImage2D(
            GL_TEXTURE_2D, 0, GL_RGB,
            width, height, 0,
            GL_RGB, GL_UNSIGNED_BYTE, data
        );

        glGenerateMipmap(GL_TEXTURE_2D);
    }
    else
    {
        cout << "Failed to load texture 2: "
             << stbi_failure_reason() << endl;
    }

    stbi_image_free(data);
}

void Engine::CleanupGL()
{
    glDeleteVertexArrays(1, &gl.VAO);
    glDeleteVertexArrays(1, &gl.LightCubeVAO);
    glDeleteBuffers(1, &gl.VBO);

    glDeleteTextures(1, &gl.texture1);
    glDeleteTextures(1, &gl.texture2);
}

void Engine::Shutdown()
{
    if (window)
    {
        CleanupGL();

        gl.lightingShader.reset();
        gl.lightCubeShader.reset();

        glfwDestroyWindow(window);
        window = nullptr;
    }

    glfwTerminate();
}