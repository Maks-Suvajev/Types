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

struct Vertex {
    glm::vec3 Position;
    glm::vec3 Normal;
    glm::vec2 TexCoords;
};

struct GpuHandles
{
    GLuint   VAO;
    GLuint   VBO;
    GLuint   EBO;
    std::size_t numIndices;
};

//TODO::New structure is more in line with assimp, can continue assimp integration
struct RenderAsset
{
    GpuHandles  mesh;
    std::string materialKey;
};

// Recursive struct
struct SceneNode
{
    glm::mat4   relativeTransform;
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
struct RenderNode
{
    GpuHandles  mesh;
    glm::mat4   relativeTransform;
};

struct RenderHierarchy
{
    Entity::Entity childEntity = Entity::NullEntity;
    Entity::Entity nextSibling = Entity::NullEntity;
    bool isDirty = false;
};



}


#endif