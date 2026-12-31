// What the layer around Direct3D keeps: buffers, resources, the state of the graphics card. All names are ours.
#pragma once

#include "Array.h"
#include "DirectXRasterizer.h"
#include "LookupMap.h"
#include "SharedString.h"

inline bool operator<(const SharedString& a, const SharedString& b) { return strcmp(a.GetText(), b.GetText()) < 0; }

namespace DirectX
{
// The changing buffers for one size of corner points.
struct DynamicBuffers
{
    enum { kCount = 4 };

    DynamicVB* m_buffers[kCount];                                      // +0x00
    int        m_current;                                              // +0x10  used last when all of them are full
};
struct DynamicBufferTable : public LookupMap<unsigned char, DynamicBuffers> {};
struct BufferTable : public LookupMap<unsigned, StaticVB*> {};

// The state of the graphics card, as far as somebody looks at it.
extern VertexShader*  g_vertexShader;                                  // 0x01279734
extern PixelShader*   g_pixelShader;                                   // 0x01279738
extern VertexLayout*  g_vertexLayout;                                  // 0x0127973c
extern Texture*       g_textures[16];                                  // 0x012797e0

// For each ShaderKind: -1 when nobody has asked yet.
extern Array<int>* g_shaderSupport;                                    // 0x01279740

// Names that have a value in all shaders, such as "HDR_RANGE".
struct ShaderConstants : public LookupMap<SharedString, SharedString> {};
extern ShaderConstants* g_shaderConstants;                             // 0x01279754
void SetShaderConstant(const SharedString& name, const SharedString& value);   // 0x005386b0
void SetUpShaderConstants();                                           // 0x005386d0
}
