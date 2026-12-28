// The parts of an effect that are drawn one over the other.
#pragma once

#include "Module.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"

namespace PixelStorm
{
// The running copy of a layer. Only what the layers use.
class LayerInstance : public Node
{
public:
    virtual void Vf0E();
    virtual void Vf0F();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Init(const class Layer* layer, int unknown1, int unknown2);
};

class Layer : public Module
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Layer(ClassData* classData);
    virtual ~Layer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual LayerInstance* CreateInstance(int unknown1, int unknown2, int unknown3);

    static NodeClassData* s_class;                                     // 0x01941a80

private:
    SharedWString m_name;                                              // +0x40
    int           m_unknown44;                                         // +0x44
};

// A running copy of a layer whose particles have been worked out before.
class BakedInstance : public LayerInstance
{
public:
    static BakedInstance* Create(HandlePool pool);                     // 0x006b6d10
};

// A layer that takes a prepared resource.
class BakedModule : public Layer
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    BakedModule(ClassData* classData);
    virtual ~BakedModule();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int  GetReferenceByName(SharedString name);
    virtual LayerInstance* CreateInstance(int unknown1, int unknown2, int unknown3);
    virtual void* CreateComponent(int unknown) = 0;
    virtual void Vf10(int unknown);
    virtual void Vf11(int unknown);

    // INLINE: 006b9090 ?SetNumParticles@BakedModule@PixelStorm@@QAEXG@Z
    void SetNumParticles(unsigned short count) { m_numParticles = count; }

    static NodeClassData* s_class;                                     // 0x01941a74

protected:
    int                         m_unknown48;                           // +0x48
    char                        m_unknown4C;                           // +0x4c
    char                        m_unknown4D[2];                        // +0x4d
    unsigned char               m_numRepeats;                          // +0x4f  not 0: starts again at the end
    NodeReference<IO::Cachable> m_resource;                            // +0x50
    int                         m_unknown54;                           // +0x54
    ResourceId                  m_resourceId;                          // +0x58
    unsigned short              m_numParticles;                        // +0x60  that there is room for
    bool                        m_unknown62;                           // +0x62
    char                        m_unknown63[0x0d];                     // +0x63
};
}
