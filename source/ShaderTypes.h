#ifndef SHADER_TYPES_H
#define SHADER_TYPES_H

#include <string>
#include <filesystem>
#include <vector>

constexpr char shaderModuleProjectName[] = "Shaders"; 
constexpr char shaderSourceFolderName[] = "glsl"; 

constexpr char vertShaderExtension[] = ".vs";
constexpr char fragShaderExtension[] = ".fs";

const std::vector<std::string> supportedShaderFileTypes = {vertShaderExtension, fragShaderExtension}; 

struct ShaderProgramFilenameStrings
{
    std::string setName;
    std::string vertexShader;
    std::string fragmentShader;
};

// Define type to hold shader paths
struct ShaderProgramFilePaths
{
    std::string setName;
    std::filesystem::path vertexShader;
    std::filesystem::path fragmentShader;
};

#endif