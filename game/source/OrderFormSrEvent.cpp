// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormSrEvent.cpp - the name comes from the class name sr::OrderFormsrEvent.
// The order for an effect of Shadowrun. The functions lie between those of sr::srEvent: 0x007f9f50-0x007f9fe2, 0x007fa2a0-0x007fa32e
// and 0x007fc5b0-0x007fc9d5 in the exe.
// Not here: ChooseViews (0x007fbef0) and CreateSrEvent (0x007fc340), which need the class srEvent.
#include "OrderFormSrEvent.h"
#include "Collidable.h"
#include "Glue.h"

namespace sr
{
// FUNCTION: 007f9f50 ??0OrderFormsrEvent@sr@@QAE@ABUResourceId@@ABUMaterialId@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAUOrderReceipt@Adept@@PAXP6A_NPAV01@PAVsrEvent@1@6@Z@Z
OrderFormsrEvent::OrderFormsrEvent(const ResourceId& effect, const MaterialId& material, HandlePool pool, IO::Stream* stream,
                                   const Matrix4x3* place, Adept::OrderReceipt* receipt, void* context, EffectCallback callback)
    : PixelStorm::OrderFormEffect(effect, material, pool, stream, place, receipt, context, (Callback)callback)
{
    m_damageListener = 0;
    m_unknownE5 = false;
    m_unknownEC = 1.0f;
    m_unknownE8 = 0.0f;
    m_unknownE4 = true;
    m_unknownF0 = 0;
    m_unknownF4 = 1.0f;
    m_unknownE6 = true;
}

// FUNCTION: 007fa2a0 ??0OrderFormsrEvent@sr@@QAE@XZ
OrderFormsrEvent::OrderFormsrEvent()
{
    m_damageListener = 0;
    m_unknownE5 = false;
    m_unknownEC = 1.0f;
    m_unknownE8 = 0.0f;
    m_unknownE4 = true;
    m_unknownF0 = 0;
    m_unknownF4 = 1.0f;
    m_unknownE6 = true;
}

// Starts an effect at a fixed place in the world.
// FUNCTION: 007fc5b0 ?StartEffectAt@sr@@YAPAVOrderFormsrEvent@1@ABUResourceId@@ABUMatrix4x3@@PAVNode@@@Z
OrderFormsrEvent* StartEffectAt(const ResourceId& effect, const Matrix4x3& place, Node* cell)
{
    if (effect == g_noResource)
        return 0;
    OrderFormsrEvent* order = new OrderFormsrEvent(effect, MaterialId(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
    Matrix4x3 offset = place;
    order->SetAttachments(cell, 0, 0, 0, 0, 0, 0, false, &offset);
    TeamId team(TeamId::kNoTeam);
    order->SetTeam(team);
    order->Submit();
    return order;
}

// Orders an effect that starts at an object and takes its team and material. isAttached: the effect moves with the object.
// Returns the order, or 0 when there is no such effect.
// FUNCTION: 007fc760 ?StartEffectOn@sr@@YAPAVOrderFormsrEvent@1@ABUResourceId@@PAVEntity@Adept@@_N@Z
OrderFormsrEvent* StartEffectOn(const ResourceId& effect, Adept::Entity* object, bool isAttached)
{
    if (effect == g_noResource)
        return 0;
    MaterialId material;
    if (object->IsA(Havok::Collidable::s_class))
        material = ((Havok::Collidable*)object)->GetMaterial();
    OrderFormsrEvent* order = new OrderFormsrEvent(effect, material, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
    order->SetObject(object, object, isAttached, 0);
    order->SetTeam(object->GetTeam());
    order->Submit();
    return order;
}

// Starts an effect on an object and notes which other object caused it.
// FUNCTION: 007fc890 ?StartEffectOnPart@sr@@YAPAVOrderFormsrEvent@1@ABUResourceId@@PAVEntity@Adept@@PBVNode@@_N@Z
OrderFormsrEvent* StartEffectOnPart(const ResourceId& effect, Adept::Entity* object, const Node* part, bool isAttached)
{
    if (effect == g_noResource)
        return 0;
    MaterialId material;
    if (object->IsA(Havok::Collidable::s_class))
        material = ((Havok::Collidable*)object)->GetMaterial();
    OrderFormsrEvent* order = new OrderFormsrEvent(effect, material, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
    order->SetObject(object, object, isAttached, 0);
    order->SetPart(part);
    order->SetTeam(object->GetTeam());
    order->Submit();
    return order;
}
}
// INLINE: 007fa300 ??_GOrderFormsrEvent@sr@@UAEPAXI@Z
