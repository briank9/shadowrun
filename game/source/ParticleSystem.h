// The layer of an effect whose particles are worked out one by one. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "Layer.h"
#include "NodeReference.h"
#include "Renderer.h"

namespace PixelStorm
{
class ParticleSystem : public Layer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ParticleSystem(ClassData* classData);
    virtual ~ParticleSystem();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Returns 0 when the layer is not for the level of detail of the game and onlyIfWanted is set.
    virtual LayerInstance* CreateInstance(int element, int unknown, int onlyIfWanted);

    const NodeReference<Renderer>& GetRenderer() const { return m_renderer; }

    static NodeClassData* s_class;                                     // 0x01941a7c

private:
    enum DetailSide { kBelowLimit, kAboveLimit };

    NodeReference<Renderer> m_renderer;                                // +0x48
    float                   m_detailLimit;                             // +0x4c  0: for all levels of detail
    int                     m_detailSide;                              // +0x50  on which side of the limit the layer is drawn
};
}
