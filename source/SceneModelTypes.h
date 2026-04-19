#ifndef SCENE_MODEL_TYPES_H
#define SCENE_MODEL_TYPES_H

#include <vector>
#include <string>

#include <glm/glm.hpp>
#include <qopengl.h>

namespace gfx
{

const std::vector<std::string> supportedModelFileTypes = {".obj"}; 
constexpr char modelSourceFolderName[] = "models"; 

struct Vertex {
    glm::vec3 Position;
    glm::vec3 Normal;
    glm::vec2 TexCoords;
};

// Component structure
struct GpuHandles
{
    GLuint   VAO;
    GLuint   VBO;
    GLuint   EBO;
    std::size_t numIndices;
};

}


#endif