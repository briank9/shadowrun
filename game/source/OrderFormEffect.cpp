// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormEffect.cpp - the name comes from the class name PixelStorm::OrderFormEffect.
// Orders for effects. The functions lie between those of PixelStorm::Event: 0x006a4d80-0x006a4de3, 0x006a8f70-0x006a9398 and
// 0x006aac30-0x006aad56 in the exe.
#include "OrderFormEffect.h"
#include "ElementalBounds.h"
#include "Node.h"

namespace PixelStorm
{
// FUNCTION: 006a4d80 ?SetDirection@OrderFormEffect@PixelStorm@@UAEXABUVec3@@@Z
void OrderFormEffect::SetDirection(const Vec3& direction) { m_direction = direction; }

// FUNCTION: 006a4db0 ?SetUnknown9C@OrderFormEffect@PixelStorm@@UAEXABUVec3@@@Z
void OrderFormEffect::SetUnknown9C(const Vec3& value)
{
    m_hasUnknown9C = true;
    m_unknown9C = value;
}

// Only effects of the game itself look for the players.
// FUNCTION: 006a4de0 ?ChooseViews@OrderFormEffect@PixelStorm@@UAEXPAVEvent@2@_N@Z
void OrderFormEffect::ChooseViews(Event* effect, bool unknown) {}

// The order without anything in it.
// FUNCTION: 006a8f70 ??0OrderFormEffect@PixelStorm@@QAE@XZ
OrderFormEffect::OrderFormEffect()
{
    m_unknown7C = 0;
    m_isAttached = false;
    m_offset = MakeIdentityMatrix();
    m_hasOffset = false;
    m_strength = 1.0f;
    m_hasUnknown9C = false;
    m_unknown9C = Vec3::Origin();
}

// FUNCTION: 006a90f0 ?IsObsolete@OrderFormEffect@PixelStorm@@UAE_NXZ
bool OrderFormEffect::IsObsolete() { return true; }

// FUNCTION: 006a9100 ?SetAttachments@OrderFormEffect@PixelStorm@@UAEXPAVNode@@000000_NPBUMatrix4x3@@@Z
void OrderFormEffect::SetAttachments(Node* cell, Node* object, Node* maker, Node* marker, Node* joint, Node* secondMarker,
                                     Node* secondJoint, bool isAttached, const Matrix4x3* offset)
{
    SetAttachmentsWith(cell, object, maker, marker, joint, secondMarker, secondJoint, 0, isAttached, offset);
}

// FUNCTION: 006a9140 ?SetStrength@OrderFormEffect@PixelStorm@@UAEXM@Z
void OrderFormEffect::SetStrength(float strength) { m_strength = strength; }

// INLINE: 006a9170 ??_GOrderFormEffect@PixelStorm@@UAEPAXI@Z

// FUNCTION: 006a91a0 ??0OrderFormEffect@PixelStorm@@QAE@ABUResourceId@@ABUMaterialId@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAUOrderReceipt@Adept@@PAXP6A_NPAVOrderForm@9@PAVNode@@6@Z@Z
OrderFormEffect::OrderFormEffect(const ResourceId& effect, const MaterialId& material, HandlePool pool, IO::Stream* stream,
                                 const Matrix4x3* place, Adept::OrderReceipt* receipt, void* context, Callback callback)
    : Adept::OrderFormWithPlacement(effect, pool, stream, place, receipt, context, callback)
{
    m_isAttached = false;
    m_offset = MakeIdentityMatrix();
    m_hasOffset = false;
    m_material = material;
    m_direction = Vec3::NoDirection();
    m_strength = 1.0f;
    m_hasUnknown9C = false;
    m_unknown9C = Vec3::Origin();
}

// Notes in the order for an effect to which object the effect is attached.
// FUNCTION: 006aac30 ?SetObject@OrderFormEffect@PixelStorm@@UAEXPAVNode@@0_NPBUMatrix4x3@@@Z
void OrderFormEffect::SetObject(Node* object, Node* maker, bool isAttached, const Matrix4x3* offset)
{
    m_object = object;
    m_maker = maker;
    m_isAttached = isAttached;
    if (offset)
    {
        m_offset.CopyFrom(*offset);
        m_hasOffset = true;
    }
}

// Notes in the order for an effect to which objects and joints the effect is attached.
// FUNCTION: 006aac90 ?SetAttachmentsWith@OrderFormEffect@PixelStorm@@UAEXPAVNode@@0000000_NPBUMatrix4x3@@@Z
void OrderFormEffect::SetAttachmentsWith(Node* cell, Node* object, Node* maker, Node* marker, Node* joint, Node* secondMarker,
                                         Node* secondJoint, Node* unknown, bool isAttached, const Matrix4x3* offset)
{
    m_cell = cell;
    m_object = object;
    m_maker = maker;
    m_marker = marker;
    m_joint = joint;
    m_secondMarker = secondMarker;
    m_secondJoint = secondJoint;
    m_unknown7C = unknown;
    m_isAttached = isAttached;
    if (offset)
    {
        m_offset.CopyFrom(*offset);
        m_hasOffset = true;
    }
}
}
