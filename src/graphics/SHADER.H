
#ifndef SHADER_H
#define SHADER_H

#include <glad/gl.h>
#include <string>

using namespace std;

class Shader
{
    public:
    ~Shader();
    unsigned int ID;

    Shader(const char* vertexPath, const char* fragmentPath);

    void use();

    void setBool(const string& name, bool value) const;
    void setInt(const string& name, int value) const;
    void setFloat(const string& name, float value) const;
};

#endif
