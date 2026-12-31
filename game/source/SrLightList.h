// The lights that matter for a thing that is drawn. All names are ours.
#pragma once

#include "ElementalHeap.h"
#include "HeapArray.h"
#include "ObjectHandle.h"
#include "SphericalHarmonics.h"
#include "Vec4.h"

namespace Elemental
{
class Element;
class Light;
}

namespace sr
{
struct WeightedLight
{
    WeightedLight() {}
    WeightedLight& operator=(const WeightedLight& other)
    {
        m_light = other.m_light;
        m_strength = other.m_strength;
        return *this;
    }

    Elemental::Light* m_light;                                         // +0x00
    float             m_strength;                                      // +0x04
};

struct __declspec(align(16)) LightList
{
    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_elementalHeapReference.m_heap);
        if (!block)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // INLINE: 00556db0 ??0LightList@sr@@QAE@XZ
    // INLINE: 00556dd0 ??1LightList@sr@@QAE@XZ
    void Add(Elemental::Light* light, float strength);                 // 0x00701360
    void AddOther(Elemental::Light* light);                            // 0x006fe770
    void AddAmbient(Elemental::Light* light, Elemental::Element* element);   // 0x006fcea0
    void AddToHarmonics(Elemental::Light* light, Elemental::Element* element, float strength);   // 0x006fb9c0

    HeapArray<WeightedLight, g_lightHeapReference> m_lights;           // +0x00
    Array<Elemental::Light*> m_otherLights;                            // +0x08  those of the kind 6
    ObjectHandle<Elemental::Light> m_mainLight;                        // +0x10  takes over the light of the light probes
    ObjectHandle<Elemental::Light> m_modelLight;                       // +0x14  goes with the view, for characters
    int               m_unknown18[2];                                  // +0x18
    Vec4              m_unknown20;                                     // +0x20
    Vec4              m_unknown30;                                     // +0x30
    Vec4              m_unknown40;                                     // +0x40
    Elemental::Light* m_projector;                                     // +0x50  the most important one
    int               m_unknown54[3];                                  // +0x54
    Vec4              m_ambient;                                       // +0x60
    SphericalHarmonics m_harmonics;                                    // +0x70  of all the lights that get no place of their own
    bool              m_unknownDC;                                     // +0xdc
    bool              m_unknownDD;                                     // +0xdd
    bool              m_unknownDE;                                     // +0xde
    bool              m_unknownDF;                                     // +0xdf
    bool              m_unknownE0;                                     // +0xe0
    int               m_unknownE4;                                     // +0xe4
    int               m_maxLights;                                     // +0xe8
    int               m_maxMasks;                                      // +0xec  the name is a guess
    int               m_count;                                         // +0xf0
    int               m_otherCount;                                    // +0xf4
};
}
