// The order for an effect: which one, where, on what surface, how strong, and what it is attached to. The name of the class comes
// from the exe.
#pragma once

#include "GameMath.h"
#include "MaterialId.h"
#include "OrderForm.h"
#include "TeamId.h"

class Node;

namespace PixelStorm
{
class Event;

// The stream of the base class is never used here. A context is only handed to the callback.
class OrderFormEffect : public Adept::OrderFormWithPlacement
{
public:
    OrderFormEffect();                                                 // 0x006a8f70
    // Without a place (0) the effect stands at the origin. The receipt can be 0, too.
    OrderFormEffect(const ResourceId& effect, const MaterialId& material, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                    Adept::OrderReceipt* receipt, void* context, Callback callback);   // 0x006a91a0
    virtual bool IsObsolete();                                         // 0x006a90f0
    // The object that the effect follows, the one that caused it, and the marker or the joint that it is attached to. An effect with an
    // end between two parts has a second one of them. All of them can be 0. The place is relative to the part.
    virtual void SetAttachments(Node* cell, Node* object, Node* maker, Node* marker, Node* joint, Node* secondMarker, Node* secondJoint,
                                bool isAttached, const Matrix4x3* offset);   // 0x006a9100
    virtual void SetAttachmentsWith(Node* cell, Node* object, Node* maker, Node* marker, Node* joint, Node* secondMarker,
                                    Node* secondJoint, Node* unknown, bool isAttached, const Matrix4x3* offset);   // 0x006aac90
    virtual void SetObject(Node* object, Node* maker, bool isAttached, const Matrix4x3* offset);   // 0x006aac30
    virtual void SetDirection(const Vec3& direction);                  // 0x006a4d80
    virtual void SetUnknown9C(const Vec3& value);                      // 0x006a4db0
    virtual void SetStrength(float strength);                          // 0x006a9140
    // Works out how each player sees the effect.
    virtual void ChooseViews(Event* effect, bool unknown);             // 0x006a4de0

    bool IsSeenOutside() const { return m_isSeenOutside; }
    bool IsSeenInside() const { return m_isSeenInside; }

protected:
    friend bool CreateEffect(Adept::OrderForm* order, Node* object, void* context);

    ObjectHandle<Node> m_cell;                                         // +0x60
    ObjectHandle<Node> m_object;                                       // +0x64
    ObjectHandle<Node> m_maker;                                        // +0x68
    ObjectHandle<Node> m_marker;                                       // +0x6c
    ObjectHandle<Node> m_secondMarker;                                 // +0x70
    ObjectHandle<Node> m_joint;                                        // +0x74
    ObjectHandle<Node> m_secondJoint;                                  // +0x78
    ObjectHandle<Node> m_unknown7C;                                    // +0x7c
    bool               m_isSeenOutside;                                // +0x80  these three are set by ChooseViews
    bool               m_isSeenInside;                                 // +0x81
    bool               m_isSeenOneWay;                                 // +0x82
    bool               m_isAttached;                                   // +0x83
public:
    TeamId             m_team;                                         // +0x84
    MaterialId         m_material;                                     // +0x88
protected:
    Vec3               m_direction;                                    // +0x8c
    float              m_strength;                                     // +0x98
    Vec3               m_unknown9C;                                    // +0x9c
    bool               m_hasUnknown9C;                                 // +0xa8
    bool               m_hasOffset;                                    // +0xa9
    Matrix4x3          m_offset;                                       // +0xb0
};

// Sets up the effect of an order; the usual callback.
bool CreateEffect(Adept::OrderForm* order, Node* object, void* context);   // 0x006aad60
}
