// The drawing layer of the graphics library: that of DirectX with a few standard textures. The name of the class comes from the exe,
// the other names are ours.
#pragma once

#include "DirectXRasterizer.h"
#include "ElementalTextures.h"

namespace Elemental
{
class RasterizerElemental : public DirectX::Rasterizer
{
public:
    RasterizerElemental(int unknown, bool startsDirect3D);             // 0x0057efc0

    virtual bool SupportsShader(int kind);                             // 0x0057ec20  only shaders from version 2 on count
    virtual void Shutdown();                                           // 0x0057f160
    virtual ~RasterizerElemental();                                    // 0x0057eb90
    virtual int CreateStandardTextures();                              // 0x0057f280
    virtual void EndScene();                                           // 0x0057ead0
    virtual int GetEffectFlags();                                      // 0x0057eb70

    // Get the shader ready that draws only the depth, or a shadow. The corner points come from the caller.
    void StartDepth(int unknown);                                      // 0x0057edd0
    void StartShadow(int unknown);                                     // 0x0057eeb0

    NodeReference<BaseTexture> m_white;                                // +0x24
    NodeReference<BaseTexture> m_black;                                // +0x28
    NodeReference<BaseTexture> m_grey;                                 // +0x2c
    NodeReference<BaseTexture> m_unknown30;                            // +0x30
};
extern RasterizerElemental* g_rasterizer;                              // 0x01279be8  the same object as DirectX::g_rasterizer
}
