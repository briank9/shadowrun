// The order for an effect of Shadowrun.
#pragma once

#include "GameMemory.h"
#include "OrderFormEffect.h"

namespace sr
{
class srEvent;

// The names of the members come from the ones of srEvent.
class __declspec(align(16)) OrderFormsrEvent : public PixelStorm::OrderFormEffect
{
public:
    static void* operator new(unsigned int size);                      // 0x0071e280
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    OrderFormsrEvent(const ResourceId& effect, const MaterialId& material, int unknown2, int unknown3, const Matrix4x3& place,
                     void* reference, int unknown6, CreateFunction create);   // 0x007f9f50

private:
    int   m_unknownE0;                                                 // +0xe0
    bool  m_unknownE4;                                                 // +0xe4
    bool  m_unknownE5;                                                 // +0xe5
    bool  m_unknownE6;                                                 // +0xe6
    float m_unknownE8;                                                 // +0xe8
    float m_unknownEC;                                                 // +0xec
    int   m_unknownF0;                                                 // +0xf0
    float m_unknownF4;                                                 // +0xf4
};

// Sets up the effect of an order; the usual CreateFunction for the class srEvent.
void CreateSrEvent();                                                  // 0x007fc340
}
