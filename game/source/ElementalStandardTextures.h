// The textures that every shader can use. The names are ours.
#pragma once

#include "Array.h"

namespace Elemental
{
class BaseTexture;

// The textures that every shader can use. The class is not understood.
struct StandardTextures
{
    enum { kNumTextures = 91 };

    // Every place holds the texture, none is locked.
    StandardTextures(int numTextures, BaseTexture* texture);           // 0x0053c9e0

    // A locked place keeps its texture.
    // INLINE: 00546240 ?Set@StandardTextures@Elemental@@QAEXHPAVBaseTexture@2@@Z
    void Set(int number, BaseTexture* texture)
    {
        if (!IsLocked(number))
            m_textures[number] = texture;
    }
    // INLINE: 00546150 ?SetRange@StandardTextures@Elemental@@QAEXHPAPAVBaseTexture@2@H@Z
    void SetRange(int first, BaseTexture** textures, int count)
    {
        for (int i = 0; i < count; ++i)
            Set(first + i, textures[i]);
    }
    // INLINE: 00545b50 ?IsLocked@StandardTextures@Elemental@@QBE_NH@Z
    bool IsLocked(int number) const { return m_locks[number] > 0; }

    Array<BaseTexture*> m_textures;                                    // +0x00
    Array<int>          m_locks;                                       // +0x08  the name is a guess; above 0 the texture stays
};
extern StandardTextures* g_standardTextures;                           // 0x01279a68
}
