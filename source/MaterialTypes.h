#ifndef MATERIAL_TYPES_H
#define MATERIAL_TYPES_H

#include <qopengl.h>
#include <string>

namespace gfx
{

struct LightingTextures
{
    GLuint diffuse;
    GLuint specular;
};

// Component
struct MaterialProperties
{
    std::string name;
    GLuint shader; // Shader used for the material
    LightingTextures lightingTextures;
    float shininess;
};

}
#endif