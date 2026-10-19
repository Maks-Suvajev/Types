#ifndef PHYSICS_TYPES_H
#define PHYSICS_TYPES_H

#include <glm/glm.hpp>
#include <glm/geometric.hpp>

#define GLM_ENABLE_EXPERIMENTAL
#include <glm/gtx/euler_angles.hpp>

namespace gfx
{

// Component
struct Transform
{
    glm::vec3 position;
    glm::vec3 rotation; // Pitch, Yaw, Roll
    glm::vec3 scaleFactors;
    glm::mat4 modelMatrix; 
};

inline Transform convertToTransform(const glm::mat4& modelMatrix)
{

    // calculate rotation
    glm::mat4 pureRotationMatrix = glm::mat4(
        glm::vec4(glm::normalize(glm::vec3(modelMatrix[0])), 0.0f),
        glm::vec4(glm::normalize(glm::vec3(modelMatrix[1])), 0.0f),
        glm::vec4(glm::normalize(glm::vec3(modelMatrix[2])), 0.0f),
        glm::vec4(0.0f, 0.0f, 0.0f, 1.0f)
    );

    float pitch, yaw, roll;
    glm::extractEulerAngleXYZ(pureRotationMatrix, pitch, yaw, roll);

    // Scale factors
    glm::vec3 scaleFactors = glm::vec3(glm::length(glm::vec3(modelMatrix[0])),
                                      glm::length(glm::vec3(modelMatrix[1])),
                                      glm::length(glm::vec3(modelMatrix[2])));


    return Transform{   .position = glm::vec3(modelMatrix[3]),
                        .rotation = glm::vec3(pitch, yaw, roll),
                        .scaleFactors = scaleFactors,
                        .modelMatrix = modelMatrix
                    };

}

}
#endif