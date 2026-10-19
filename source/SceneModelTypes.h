#ifndef SCENE_MODEL_TYPES_H
#define SCENE_MODEL_TYPES_H

#include <vector>
#include <string>

#include <glm/glm.hpp>
#include <qopengl.h>

#include <filesystem>

#include "Entity.h"

namespace gfx
{

const std::vector<std::string> supportedModelFileTypes = {".obj"}; 
constexpr const char modelSourceFolderName[] = "models"; 

constexpr const GLuint invalidHandler = 0; 

struct Vertex {
    glm::vec3 Position;
    glm::vec3 Normal;
    glm::vec2 TexCoords;
};

struct GpuHandles
{
    GLuint   VAO = invalidHandler;
    GLuint   VBO = invalidHandler;
    GLuint   EBO = invalidHandler;
    std::size_t numIndices = 0;
};

struct RenderAsset
{
    GpuHandles  mesh;
    std::string materialKey;
};

// Recursive struct
struct SceneNode
{
    glm::mat4 transform;
    RenderAsset renderAssets;
    std::vector<SceneNode> children;
};

// Base struct 
struct SceneModel
{
    std::string sourceFileName;
    std::filesystem::path sourceFilePath;
    bool isLoaded = false;
    SceneNode sceneModelRoot;
};

// Hot loop component structs
// TODO: Doesn't really work with hotloop architecture. Inherent pointer chasing ruined the render pipeline :/
// struct RenderHierarchy
// {
//     Entity::Entity childEntity = Entity::NullEntity;
//     Entity::Entity nextSibling = Entity::NullEntity;
//     bool isDirty = false;
// };

// New render hierarchy candidate 
struct RenderHierarchy
{
    size_t parentIndex = 0;
    bool hasParent = false;
};


}


#endif