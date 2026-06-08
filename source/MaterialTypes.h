#ifndef MATERIAL_TYPES_H
#define MATERIAL_TYPES_H

#include <qopengl.h>
#include <string>

namespace gfx
{

constexpr float defaultShininess = 32.0f;

struct LightingTextures
{
    GLuint diffuse;
    GLuint specular;
};

// Component
struct Material
{
    std::string name;
    GLuint shader; // Shader used for the material
    LightingTextures lightingTextures;
    float shininess;
};

}
#endif