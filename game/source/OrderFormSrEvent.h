// The order for an effect of Shadowrun.
#pragma once

#include "GameMemory.h"
#include "OrderFormEffect.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class srEvent;

// The names of the members come from the ones of srEvent.
class __declspec(align(16)) OrderFormsrEvent : public PixelStorm::OrderFormEffect
{
public:
    // INLINE: 0071e280 ??2OrderFormsrEvent@sr@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    OrderFormsrEvent(const ResourceId& effect, const MaterialId& material, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                     Adept::OrderReceipt* receipt, void* context, Callback callback);   // 0x007f9f50
    virtual void ChooseViews(PixelStorm::Event* effect, bool unknown); // 0x007fbef0

    void SetUnknownE8(float value)
    {
        m_unknownE5 = true;
        m_unknownE8 = value;
    }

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

// Sets up the effect of an order; the usual callback for the class srEvent.
bool CreateSrEvent(Adept::OrderForm* order, Node* object, void* context);   // 0x007fc340
}
