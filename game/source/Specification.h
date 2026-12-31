// The description of an effect of particles: a file with its layers. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "Layer.h"
#include "NodeReference.h"
#include "ResourceId.h"

namespace PixelStorm
{
class Specification : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Specification(ClassData* classData);
    virtual ~Specification();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Reads the file at once.
    static Specification* LoadFile(const ResourceId& id, ErrorList* errors);
    // From the cache when it is loaded already.
    static Specification* FindOrLoad(const ResourceId& id, ErrorList* errors);   // 0x006c1570
    // Only makes sure that the file is there.
    static void Preload(const ResourceId& id, ErrorList* errors);

    // INLINE: 006c19b0 ?GetLayers@Specification@PixelStorm@@QBEABV?$Array@V?$NodeReference@VLayer@PixelStorm@@@@@@XZ
    const Array<NodeReference<Layer> >& GetLayers() const { return m_layers; }

    static NodeClassData* s_class;                                     // 0x01942108

private:
    Array<NodeReference<Layer> > m_layers;                             // +0x40
};
}
