#ifndef SHADER_TYPES_H
#define SHADER_TYPES_H

#include <string>
#include <filesystem>
#include <vector>
#include <QOpenGLExtraFunctions>


namespace gfx
{

constexpr char shaderSourceFolderName[] = "glsl/source"; 

constexpr char vertShaderExtension[] = ".vs";
constexpr char fragShaderExtension[] = ".fs";

const std::vector<std::string> supportedShaderFileTypes = {vertShaderExtension, fragShaderExtension}; 

inline constexpr GLint glUniformLocationLoadError 	= -1; // If a uniform location does not exist then opengl will return a -1
inline constexpr char modelMatrixUniformName[] 		= "modelMatrix";
inline constexpr char viewMatrixUniformName[] 		= "viewMatrix";
inline constexpr char projectionMatrixUniformName[] = "projectionMatrix";

// Utility template for checking if constexpr else statement is hit
template<typename T>
struct always_false : std::false_type {}; 

struct GlslUniform
{
    std::string typeString; // Type string pulled from glsl source
    std::string uniformName;
};

struct TransformMatrixUniforms
{
    GlslUniform model;
    GlslUniform view;
    GlslUniform projection;
};

enum class SourceStatus
{
    EmptyFileError,
    CompilationError,
    Loaded,
    Compiled,
    Untouched
};

enum class ShaderProgramStatus
{
    Unlinked,
    Linked,
    Error
};

struct ShaderSource
{
    std::string              name; 
    GLenum                   type = GL_INVALID_ENUM; // vert or frag shader
    std::filesystem::path    systemSourcePath; 
    std::string              sourceCode;
    SourceStatus             status = SourceStatus::Untouched;
    GLint                    compiledID;
    std::string              infoLog;
    std::vector<std::string> linkedShaderKeys;
};

}
#endif