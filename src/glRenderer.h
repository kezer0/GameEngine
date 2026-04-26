#pragma once
#include "enginLib.h"
#include "platform.h"
#include "thirdParty/glcorearb.h"

static PFNGLCREATEPROGRAMPROC glCreateProgramPtr;
static PFNGLDELETETEXTURESPROC glDeleteTexturesPtr;
static PFNGLGENTEXTURESPROC glGenTexturesPtr;
static PFNGLBINDTEXTUREPROC glBindTexturePtr;
static PFNGLDRAWBUFFERPROC glDrawBufferPtr;
static PFNGLDRAWARRAYSPROC glDrawArraysPtr;
static PFNGLCREATESHADERPROC glCreateShaderPtr;
static PFNGLGETUNIFORMLOCATIONPROC glGetUniformLocationPtr;
static PFNGLUNIFORM1FPROC glUniform1fPtr;
static PFNGLUNIFORM2FVPROC glUniform2fvPtr;
static PFNGLUNIFORM3FVPROC glUniform3fvPtr;
static PFNGLUNIFORM1IPROC glUniform1iPtr;
static PFNGLUNIFORMMATRIX4FVPROC glUniformMatrix4fvPtr;
static PFNGLVERTEXATTRIBDIVISORPROC glVertexAttribDivisorPtr;
static PFNGLACTIVETEXTUREPROC glActiveTexturePtr;
static PFNGLBUFFERSUBDATAPROC glBufferSubDataPtr;
static PFNGLDRAWARRAYSINSTANCEDPROC glDrawArraysInstancedPtr;
static PFNGLBINDFRAMEBUFFERPROC glBindFramebufferPtr;
static PFNGLCHECKFRAMEBUFFERSTATUSPROC glCheckFramebufferStatusPtr;
static PFNGLGENFRAMEBUFFERSPROC glGenFramebuffersPtr;
static PFNGLFRAMEBUFFERTEXTURE2DPROC glFramebufferTexture2DPtr;
static PFNGLDRAWBUFFERSPROC glDrawBuffersPtr;
static PFNGLDELETEFRAMEBUFFERSPROC glDeleteFramebuffersPtr;
static PFNGLBLENDFUNCIPROC glBlendFunciPtr;
static PFNGLBLENDEQUATIONPROC glBlendEquationPtr;
static PFNGLCLEARBUFFERFVPROC glClearBufferfvPtr;
static PFNGLSHADERSOURCEPROC glShaderSourcePtr;
static PFNGLCOMPILESHADERPROC glCompileShaderPtr;
static PFNGLGETSHADERIVPROC glGetShaderivPtr;
static PFNGLGETSHADERINFOLOGPROC glGetShaderInfoLogPtr;
static PFNGLATTACHSHADERPROC glAttachShaderPtr;
static PFNGLLINKPROGRAMPROC glLinkProgramPtr;
static PFNGLVALIDATEPROGRAMPROC glValidateProgramPtr;
static PFNGLGETPROGRAMIVPROC glGetProgramivPtr;
static PFNGLGETPROGRAMINFOLOGPROC glGetProgramInfoLogPtr;
static PFNGLGENBUFFERSPROC glGenBuffersPtr;
static PFNGLGENVERTEXARRAYSPROC glGenVertexArraysPtr;
static PFNGLGETATTRIBLOCATIONPROC glGetAttribLocationPtr;
static PFNGLBINDVERTEXARRAYPROC glBindVertexArrayPtr;
static PFNGLENABLEVERTEXATTRIBARRAYPROC glEnableVertexAttribArrayPtr;
static PFNGLVERTEXATTRIBPOINTERPROC glVertexAttribPointerPtr;
static PFNGLBINDBUFFERPROC glBindBufferPtr;
static PFNGLBINDBUFFERBASEPROC glBindBufferBasePtr;
static PFNGLBUFFERDATAPROC glBufferDataPtr;
static PFNGLGETVERTEXATTRIBPOINTERVPROC glGetVertexAttribPointervPtr;
static PFNGLUSEPROGRAMPROC glUseProgramPtr;
static PFNGLDELETEVERTEXARRAYSPROC glDeleteVertexArraysPtr;
static PFNGLDELETEBUFFERSPROC glDeleteBuffersPtr;
static PFNGLDELETEPROGRAMPROC glDeleteProgramPtr;
static PFNGLDETACHSHADERPROC glDetachShaderPtr;
static PFNGLDELETESHADERPROC glDeleteShaderPtr;
static PFNGLDRAWELEMENTSINSTANCEDPROC glDrawElementsInstancedPtr;
static PFNGLGENERATEMIPMAPPROC glGenerateMipmapPtr;
static PFNGLDEBUGMESSAGECALLBACKPROC glDebugMessageCallbackPtr;
 
 
void loadGlFunctions()
{
  // Load OpenGL Functions from the Operating System / Graphics Card
  glCreateProgramPtr = (PFNGLCREATEPROGRAMPROC)platformLoadGlFunction("glCreateProgram");
  glDeleteTexturesPtr = (PFNGLDELETETEXTURESPROC)platformLoadGlFunction("glDeleteTextures");
  glGenTexturesPtr = (PFNGLGENTEXTURESPROC)platformLoadGlFunction("glGenTextures");
  glBindTexturePtr = (PFNGLBINDTEXTUREPROC)platformLoadGlFunction("glBindTexture");
  glDrawArraysPtr = (PFNGLDRAWARRAYSPROC)platformLoadGlFunction("glDrawArrays");
  glCreateShaderPtr = (PFNGLCREATESHADERPROC) platformLoadGlFunction("glCreateShader");
  glGetUniformLocationPtr = (PFNGLGETUNIFORMLOCATIONPROC) platformLoadGlFunction("glGetUniformLocation");
  glUniform1fPtr = (PFNGLUNIFORM1FPROC) platformLoadGlFunction("glUniform1f");
  glUniform2fvPtr = (PFNGLUNIFORM2FVPROC) platformLoadGlFunction("glUniform2fv");
  glUniform3fvPtr = (PFNGLUNIFORM3FVPROC) platformLoadGlFunction("glUniform3fv");
  glUniform1iPtr = (PFNGLUNIFORM1IPROC) platformLoadGlFunction("glUniform1i");
  glUniformMatrix4fvPtr = (PFNGLUNIFORMMATRIX4FVPROC) platformLoadGlFunction("glUniformMatrix4fv");
  glVertexAttribDivisorPtr = (PFNGLVERTEXATTRIBDIVISORPROC) platformLoadGlFunction("glVertexAttribDivisor");
  glActiveTexturePtr = (PFNGLACTIVETEXTUREPROC) platformLoadGlFunction("glActiveTexture");
  glBufferSubDataPtr = (PFNGLBUFFERSUBDATAPROC) platformLoadGlFunction("glBufferSubData");
  glDrawArraysInstancedPtr = (PFNGLDRAWARRAYSINSTANCEDPROC) platformLoadGlFunction("glDrawArraysInstanced");
  glBindFramebufferPtr = (PFNGLBINDFRAMEBUFFERPROC) platformLoadGlFunction("glBindFramebuffer");
  glCheckFramebufferStatusPtr = (PFNGLCHECKFRAMEBUFFERSTATUSPROC) platformLoadGlFunction("glCheckFramebufferStatus");
  glGenFramebuffersPtr = (PFNGLGENFRAMEBUFFERSPROC) platformLoadGlFunction("glGenFramebuffers");
  glFramebufferTexture2DPtr = (PFNGLFRAMEBUFFERTEXTURE2DPROC) platformLoadGlFunction("glFramebufferTexture2D");
  glDrawBuffersPtr = (PFNGLDRAWBUFFERSPROC) platformLoadGlFunction("glDrawBuffers");
  glDeleteFramebuffersPtr = (PFNGLDELETEFRAMEBUFFERSPROC) platformLoadGlFunction("glDeleteFramebuffers");
  glBlendFunciPtr = (PFNGLBLENDFUNCIPROC) platformLoadGlFunction("glBlendFunci");
  glBlendEquationPtr = (PFNGLBLENDEQUATIONPROC) platformLoadGlFunction("glBlendEquation");
  glClearBufferfvPtr = (PFNGLCLEARBUFFERFVPROC) platformLoadGlFunction("glClearBufferfv");
  glShaderSourcePtr = (PFNGLSHADERSOURCEPROC) platformLoadGlFunction("glShaderSource");
  glCompileShaderPtr = (PFNGLCOMPILESHADERPROC) platformLoadGlFunction("glCompileShader");
  glGetShaderivPtr = (PFNGLGETSHADERIVPROC) platformLoadGlFunction("glGetShaderiv");
  glGetShaderInfoLogPtr = (PFNGLGETSHADERINFOLOGPROC) platformLoadGlFunction("glGetShaderInfoLog");
  glAttachShaderPtr = (PFNGLATTACHSHADERPROC) platformLoadGlFunction("glAttachShader");
  glLinkProgramPtr = (PFNGLLINKPROGRAMPROC) platformLoadGlFunction("glLinkProgram");
  glValidateProgramPtr = (PFNGLVALIDATEPROGRAMPROC) platformLoadGlFunction("glValidateProgram");
  glGetProgramivPtr = (PFNGLGETPROGRAMIVPROC) platformLoadGlFunction("glGetProgramiv");
  glGetProgramInfoLogPtr = (PFNGLGETPROGRAMINFOLOGPROC) platformLoadGlFunction("glGetProgramInfoLog");
  glGenBuffersPtr = (PFNGLGENBUFFERSPROC) platformLoadGlFunction("glGenBuffers");
  glGenVertexArraysPtr = (PFNGLGENVERTEXARRAYSPROC) platformLoadGlFunction("glGenVertexArrays");
  glGetAttribLocationPtr = (PFNGLGETATTRIBLOCATIONPROC) platformLoadGlFunction("glGetAttribLocation");
  glBindVertexArrayPtr = (PFNGLBINDVERTEXARRAYPROC) platformLoadGlFunction("glBindVertexArray");
  glEnableVertexAttribArrayPtr = (PFNGLENABLEVERTEXATTRIBARRAYPROC) platformLoadGlFunction("glEnableVertexAttribArray");
  glVertexAttribPointerPtr = (PFNGLVERTEXATTRIBPOINTERPROC) platformLoadGlFunction("glVertexAttribPointer");
  glBindBufferPtr = (PFNGLBINDBUFFERPROC) platformLoadGlFunction("glBindBuffer");
  glBindBufferBasePtr = (PFNGLBINDBUFFERBASEPROC) platformLoadGlFunction("glBindBufferBase");
  glBufferDataPtr = (PFNGLBUFFERDATAPROC) platformLoadGlFunction("glBufferData");
  glGetVertexAttribPointervPtr = (PFNGLGETVERTEXATTRIBPOINTERVPROC) platformLoadGlFunction("glGetVertexAttribPointerv");
  glUseProgramPtr = (PFNGLUSEPROGRAMPROC) platformLoadGlFunction("glUseProgram");
  glDeleteVertexArraysPtr = (PFNGLDELETEVERTEXARRAYSPROC) platformLoadGlFunction("glDeleteVertexArrays");
  glDeleteBuffersPtr = (PFNGLDELETEBUFFERSPROC) platformLoadGlFunction("glDeleteBuffers");
  glDeleteProgramPtr = (PFNGLDELETEPROGRAMPROC) platformLoadGlFunction("glDeleteProgram");
  glDetachShaderPtr = (PFNGLDETACHSHADERPROC) platformLoadGlFunction("glDetachShader");
  glDeleteShaderPtr = (PFNGLDELETESHADERPROC) platformLoadGlFunction("glDeleteShader");
  glDrawElementsInstancedPtr = (PFNGLDRAWELEMENTSINSTANCEDPROC) platformLoadGlFunction("glDrawElementsInstanced");
  glGenerateMipmapPtr = (PFNGLGENERATEMIPMAPPROC) platformLoadGlFunction("glGenerateMipmap");
  glDebugMessageCallbackPtr = (PFNGLDEBUGMESSAGECALLBACKPROC)platformLoadGlFunction("glDebugMessageCallback");
}
 
// #############################################################################
//                           OpenGL Function Wrappers
// #############################################################################
GLAPI GLuint APIENTRY glCreateProgram (void)
{
  return glCreateProgramPtr();
}
 
GLAPI void APIENTRY glDeleteTextures (GLsizei n, const GLuint *textures)
{
  glDeleteTexturesPtr(n, textures);
}
 
GLAPI void APIENTRY glGenTextures (GLsizei n, GLuint *textures)
{
  glGenTexturesPtr(n, textures);
}
 
GLAPI void APIENTRY glBindTexture (GLenum target, GLuint texture)
{
  glBindTexturePtr(target, texture);
}
 
void glDrawArrays(GLenum mode, GLint first, GLsizei count)
{
    glDrawArraysPtr(mode, first, count);
}
 
GLuint glCreateShader(GLenum shaderType)
{
    return glCreateShaderPtr(shaderType);
}
 
GLint glGetUniformLocation(GLuint program, const GLchar* name)
{
    return glGetUniformLocationPtr(program, name);
}
 
void glUniform1f(GLint location, GLfloat v0)
{
    glUniform1fPtr(location, v0);
}
 
void glUniform2fv(GLint location, GLsizei count, const GLfloat* value)
{
    glUniform2fvPtr(location, count, value);
}
 
void glUniform3fv(GLint location, GLsizei count, const GLfloat* value)
{
    glUniform3fvPtr(location, count, value);
}
 
void glUniform1i(GLint location, GLint v0)
{
    glUniform1iPtr(location, v0);
}
 
void glUniformMatrix4fv(GLint location, GLsizei count, GLboolean transpose, const GLfloat* value)
{
    glUniformMatrix4fvPtr(location, count, transpose, value);
}
 
void glVertexAttribDivisor(GLuint index, GLuint divisor)
{
    glVertexAttribDivisorPtr(index, divisor);
}
 
void glActiveTexture(GLenum texture)
{
    glActiveTexturePtr(texture);
}
 
void glBufferSubData(GLenum target, GLintptr offset, GLsizeiptr size, const void* data)
{
    glBufferSubDataPtr(target, offset, size, data);
}
 
void glDrawArraysInstanced(GLenum mode, GLint first, GLsizei count, GLsizei instanceCount)
{
    glDrawArraysInstancedPtr(mode, first, count, instanceCount);
}
 
void glBindFramebuffer(GLenum target, GLuint framebuffer)
{
    glBindFramebufferPtr(target, framebuffer);
}
 
GLenum glCheckFramebufferStatus(GLenum target)
{
    return glCheckFramebufferStatusPtr(target);
}
 
void glGenFramebuffers(GLsizei n, GLuint* framebuffers)
{
    glGenFramebuffersPtr(n, framebuffers);
}
 
void glFramebufferTexture2D(GLenum target, GLenum attachment, GLenum textarget, GLuint texture, GLint level)
{
    glFramebufferTexture2DPtr(target, attachment, textarget, texture, level);
}
 
void glDrawBuffers(GLsizei n, const GLenum* bufs)
{
    glDrawBuffersPtr(n, bufs);
}
 
void glDeleteFramebuffers(GLsizei n, const GLuint* framebuffers)
{
    glDeleteFramebuffersPtr(n, framebuffers);
}
 
void glBlendFunci(GLuint buf, GLenum src, GLenum dst)
{
    glBlendFunciPtr(buf, src, dst);
}
 
void glBlendEquation(GLenum mode)
{
    glBlendEquationPtr(mode);
}
 
void glClearBufferfv(GLenum buffer, GLint drawbuffer, const GLfloat* value)
{
    glClearBufferfvPtr(buffer, drawbuffer, value);
}
 
void glShaderSource(GLuint shader, GLsizei count, const GLchar* const* strings, const GLint* lengths)
{
    glShaderSourcePtr(shader, count, strings, lengths);
}
 
void glCompileShader(GLuint shader)
{
    glCompileShaderPtr(shader);
}
 
void glGetShaderiv(GLuint shader, GLenum pname, GLint* params)
{
    glGetShaderivPtr(shader, pname, params);
}
 
void glGetShaderInfoLog(GLuint shader, GLsizei bufSize, GLsizei* length, GLchar* infoLog)
{
    glGetShaderInfoLogPtr(shader, bufSize, length, infoLog);
}
 
void glAttachShader(GLuint program, GLuint shader)
{
    glAttachShaderPtr(program, shader);
}
 
void glLinkProgram(GLuint program)
{
    glLinkProgramPtr(program);
}
 
void glValidateProgram(GLuint program)
{
    glValidateProgramPtr(program);
}
 
void glGetProgramiv(GLuint program, GLenum pname, GLint* params)
{
    glGetProgramivPtr(program, pname, params);
}
 
void glGetProgramInfoLog(GLuint program, GLsizei bufSize, GLsizei* length, GLchar* infoLog)
{
    glGetProgramInfoLogPtr(program, bufSize, length, infoLog);
}
 
void glGenBuffers(GLsizei n, GLuint* buffers)
{
    glGenBuffersPtr(n, buffers);
}
 
void glGenVertexArrays(GLsizei n, GLuint* arrays)
{
    glGenVertexArraysPtr(n, arrays);
}
 
GLint glGetAttribLocation(GLuint program, const GLchar* name)
{
    return glGetAttribLocationPtr(program, name);
}
 
void glBindVertexArray(GLuint array)
{
    glBindVertexArrayPtr(array);
}
 
void glEnableVertexAttribArray(GLuint index)
{
    glEnableVertexAttribArrayPtr(index);
}
 
void glVertexAttribPointer(GLuint index, GLint size, GLenum type, GLboolean normalized, GLsizei stride, const void* pointer)
{
    glVertexAttribPointerPtr(index, size, type, normalized, stride, pointer);
}
 
void glBindBuffer(GLenum target, GLuint buffer)
{
    glBindBufferPtr(target, buffer);
}
 
void glBindBufferBase(GLenum target, GLuint index, GLuint buffer)
{
    glBindBufferBasePtr(target, index, buffer);
}
 
void glBufferData(GLenum target, GLsizeiptr size, const void* data, GLenum usage)
{
    glBufferDataPtr(target, size, data, usage);
}
 
void glGetVertexAttribPointerv(GLuint index, GLenum pname, void** pointer)
{
    glGetVertexAttribPointervPtr(index, pname, pointer);
}
 
void glUseProgram(GLuint program)
{
    glUseProgramPtr(program);
}
 
void glDeleteVertexArrays(GLsizei n, const GLuint* arrays)
{
    glDeleteVertexArraysPtr(n, arrays);
}
 
void glDeleteBuffers(GLsizei n, const GLuint* buffers)
{
    glDeleteBuffersPtr(n, buffers);
}
 
void glDeleteProgram(GLuint program)
{
    glDeleteProgramPtr(program);
}
 
void glDetachShader (GLuint program, GLuint shader)
{
    glDetachShaderPtr(program, shader);
}
 
void glDeleteShader(GLuint shader)
{
    glDeleteShaderPtr(shader);
}
 
void glDrawElementsInstanced(GLenum mode, GLsizei count, GLenum type, const void* indices, GLsizei instancecount)
{
    glDrawElementsInstancedPtr(mode, count, type, indices, instancecount);
}
 
void glGenerateMipmap(GLenum target)
{
    glGenerateMipmapPtr(target);
}
 
void glDebugMessageCallback (GLDEBUGPROC callback, const void *userParam)
{
  glDebugMessageCallbackPtr(callback, userParam);
}