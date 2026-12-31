// The textures that a material uses. The name of BaseTexture comes from the exe, the others are ours. Only what the files here use.
#pragma once

#include "Array.h"
#include "ElementalBaseTexture.h"
#include "ElementalStandardTextures.h"
#include "NodeReference.h"
#include "ResourceId.h"

namespace Elemental
{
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

// A flat texture from a file.
class Texture : public BaseTexture
{
public:
    static void RegisterClass();                                       // 0x00568fa0
    static void UnregisterClass();                                     // 0x00568d30
    static Texture* Create(HandlePool pool);                           // 0x00568e60

    explicit Texture(ClassData* classData);                            // 0x00568d70
    virtual ~Texture();                                                // 0x00568d90
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005690a0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00568d60
    virtual Version* CreateVersion();                                  // 0x00568ea0
    virtual int GetMemory();                                           // 0x00568f20
    virtual void Vf14(int unknown);                                    // 0x00568e50

    static NodeClassData* s_class;                                     // 0x01279b48
};

// A texture with the six sides of a cube, for the surroundings.
class CubeTexture : public BaseTexture
{
public:
    static void RegisterClass();                                       // 0x00569300
    static void UnregisterClass();                                     // 0x00569140
    static CubeTexture* Create(HandlePool pool);                       // 0x00569210

    explicit CubeTexture(ClassData* classData);                        // 0x00569180
    virtual ~CubeTexture();                                            // 0x005691f0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00569400
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00569170
    virtual Version* CreateVersion();                                  // 0x00569250
    virtual int GetMemory();                                           // 0x005691a0
    virtual void Vf14(int unknown);                                    // 0x00569200

    static NodeClassData* s_class;                                     // 0x01279b4c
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
