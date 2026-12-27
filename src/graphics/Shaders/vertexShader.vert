#version 330 core
layout (location = 0) in vec3 aPos;
layout (location = 1) in vec2 aTexCoord;

uniform mat4 transform;
//out vec3 ourColor; //color output for the frag
out vec2 TexCoord;

uniform mat4 model;
uniform mat4 view;
uniform mat4 projection;

void main()
{
   gl_Position = projection * view * model * vec4(aPos, 1.0f);
   // If used transform -> gl_Position = transform * vec4(aPos, 1.0f);
   TexCoord = vec2(aTexCoord.x, aTexCoord.y);
   
}