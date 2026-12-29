// The textures that a material uses. The name of BaseTexture comes from the exe, the others are ours. Only what the files here use.
#pragma once

#include "Array.h"
#include "ElementalBaseTexture.h"
#include "NodeReference.h"
#include "ResourceId.h"

namespace Elemental
{
// The textures that every shader can use. The class is not understood.
struct StandardTextures
{
    enum { kNumTextures = 91 };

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

// A flat texture from a file. Only what the files here use.
class Texture : public BaseTexture
{
public:
    static Texture* Create(HandlePool pool);                           // 0x00568e60
    virtual Version* CreateVersion();
    virtual int GetMemory();
};

// A texture with a depth.
class VolumeTexture : public BaseTexture
{
public:
    static void RegisterClass();                                       // 0x0057dc60
    static void UnregisterClass();                                     // 0x0057daa0
    static void* Create(HandlePool pool);                              // 0x0057db70

    explicit VolumeTexture(ClassData* classData);                      // 0x0057dae0
    virtual ~VolumeTexture();                                          // 0x0057db50
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0057dd60
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0057dad0
    virtual Version* CreateVersion();                                  // 0x0057dbb0
    virtual int GetMemory();                                           // 0x0057db00
    virtual void Vf14(int unknown);                                    // 0x0057db60

    static NodeClassData* s_class;                                     // 0x01279be4
};
}
