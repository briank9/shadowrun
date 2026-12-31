// The parts of an effect that are drawn one over the other.
#pragma once

#include "Module.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"

namespace PixelStorm
{
class LayerInstance;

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

    const SharedWString& GetLayerName() const { return m_name; }

    static NodeClassData* s_class;                                     // 0x01941a80

private:
    SharedWString m_name;                                              // +0x40
    int           m_unknown44;                                         // +0x44
};

// A layer that takes a prepared resource.
class BakedModule : public Layer
{
    friend class BakedComponent;

public:
    static void RegisterClass();
    static void UnregisterClass();

    BakedModule(ClassData* classData);
    virtual ~BakedModule();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int  GetReferenceByName(SharedWString name);
    virtual LayerInstance* CreateInstance(int unknown1, int unknown2, int unknown3);
    virtual void* CreateComponent(int unknown) = 0;
    virtual void Vf10(int unknown);
    virtual void Vf11(int unknown);

    bool DoesRepeat() const { return m_numRepeats != 0; }
    unsigned short GetNumParticles() const { return m_numParticles; }
    // INLINE: 006b9090 ?SetNumParticles@BakedModule@PixelStorm@@QAEXG@Z
    void SetNumParticles(unsigned short count) { m_numParticles = count; }

    static NodeClassData* s_class;                                     // 0x01941a74

protected:
    int                         m_unknown48;                           // +0x48
    unsigned char               m_vertexSize;                          // +0x4c
    unsigned char               m_unknown4D;                           // +0x4d
    unsigned char               m_unknown4E;                           // +0x4e
    unsigned char               m_numRepeats;                          // +0x4f  not 0: starts again at the end
    NodeReference<IO::Cachable> m_resource;                            // +0x50
    int                         m_unknown54;                           // +0x54
    ResourceId                  m_resourceId;                          // +0x58
    unsigned short              m_numParticles;                        // +0x60  that there is room for
    unsigned char               m_particleSize;                        // +0x62  in floats
    char                        m_unknown63[0x0d];                     // +0x63
};
}
