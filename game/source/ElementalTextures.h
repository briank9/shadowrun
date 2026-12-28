// The textures that a material uses. The name of BaseTexture comes from the exe, the others are ours. Only what the files here use.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "NodeReference.h"
#include "ResourceId.h"

namespace Elemental
{
class BaseTexture : public IO::Cachable
{
public:
    // A texture as Direct3D knows it.
    struct Version
    {
        int   m_unknown00;                                             // +0x00
        void* m_texture;                                               // +0x04
    };

    // The full one when it is loaded, or the small one.
    Version* GetCurrent() { return m_full ? m_full : m_small; }

    Version*       m_small;                                            // +0x40
    Version*       m_full;                                             // +0x44
    int            m_unknown48[5];                                     // +0x48
    unsigned short m_width;                                            // +0x5c
    unsigned short m_height;                                           // +0x5e
};

// The textures that every shader can use. The class is not understood.
struct StandardTextures
{
    BaseTexture** m_textures;                                          // +0x00
};
extern StandardTextures* g_standardTextures;                           // 0x01279a68

// One texture and the value of the shader that it is for.
struct ShaderTexture
{
    ShaderTexture() {}                                                 // 0x0055e920
    ~ShaderTexture() {}                                                // 0x0055e8f0
    ShaderTexture& operator=(const ShaderTexture& other)
    {
        m_parameter = other.m_parameter;
        m_texture = other.m_texture;
        m_id = other.m_id;
        m_unknown10 = other.m_unknown10;
        return *this;
    }

    int                        m_parameter;                            // +0x00  the name is a guess
    NodeReference<BaseTexture> m_texture;                              // +0x04
    ResourceId                 m_id;                                   // +0x08
    int                        m_unknown10;                            // +0x10
};

struct TextureList : public Array<NodeReference<BaseTexture> > {};
}
