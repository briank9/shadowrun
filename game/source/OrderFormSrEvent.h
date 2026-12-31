// The order for an effect of Shadowrun.
#pragma once

#include "GameMemory.h"
#include "OrderFormEffect.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class srEvent;

// Whoever wants to know what the damage of an effect does; the name is ours.
class DamageListener
{
public:
    virtual void OnDamage(bool hasEffect) = 0;
};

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

    // Is called with the finished effect, 0 when it could not be made. The base class has a type for all orders.
    typedef bool (*EffectCallback)(OrderFormsrEvent* order, srEvent* effect, void* context);

    OrderFormsrEvent();
    OrderFormsrEvent(const ResourceId& effect, const MaterialId& material, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                     Adept::OrderReceipt* receipt, void* context, EffectCallback callback);
    virtual void ChooseViews(PixelStorm::Event* effect, bool unknown); // 0x007fbef0

    void SetCallback(EffectCallback callback, void* context)
    {
        m_callback = (Callback)callback;
        m_context = context;
    }
    void SetTeam(const TeamId& team) { m_team = team; }
    // The joint or marker where the effect is.
    void SetPart(const Node* part) { m_marker = part; }
    void SetUnknownE8(float value)
    {
        m_unknownE5 = true;
        m_unknownE8 = value;
    }

private:
    friend bool CreateSrEvent(OrderFormsrEvent* order, srEvent* effect, void* context);

    DamageListener* m_damageListener;                                  // +0xe0
    bool  m_unknownE4;                                                 // +0xe4
    bool  m_unknownE5;                                                 // +0xe5
    bool  m_unknownE6;                                                 // +0xe6
    float m_unknownE8;                                                 // +0xe8
    float m_unknownEC;                                                 // +0xec
    int   m_unknownF0;                                                 // +0xf0
    float m_unknownF4;                                                 // +0xf4
};

// These start an effect and return its order; without an effect (g_noResource) they return 0. The names are ours.
OrderFormsrEvent* StartEffectAt(const ResourceId& effect, const Matrix4x3& place, Node* cell);
OrderFormsrEvent* StartEffectOn(const ResourceId& effect, Adept::Entity* object, bool isAttached);
// On one part of it, a joint or a marker.
OrderFormsrEvent* StartEffectOnPart(const ResourceId& effect, Adept::Entity* object, const Node* part, bool isAttached);

// Sets up the effect of an order; the usual callback for the class srEvent.
bool CreateSrEvent(OrderFormsrEvent* order, srEvent* effect, void* context);   // 0x007fc340
}
