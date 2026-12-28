// An effect of Shadowrun that runs in the world, and the order for one. Only what the script actions use.
#pragma once

#include "Collidable.h"
#include "GameMath.h"
#include "GameMemory.h"
#include "MaterialId.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "TeamId.h"

namespace Adept { class Cell; }

namespace sr
{
extern HeapReference g_effectHeap;                                     // 0x01942e4c

class srEvent : public Havok::Collidable                               // the class PixelStorm::Event lies between them
{
public:
    static Adept::EntityClassData* s_class;                            // 0x01959550

    virtual void Condemn();                                            // 0x007fd4b0
};

// The classes Adept::OrderForm and PixelStorm::OrderFormEffect lie in front of this one; most functions here are theirs.
class OrderFormsrEvent
{
public:
    // Gets the finished effect. False: the effect must not be put into the world (any more).
    typedef bool (*Callback)(OrderFormsrEvent* order, Node* object, void* context);

    static void* operator new(unsigned int size) { return ::operator new(size, g_effectHeap); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_effectHeap.m_heap); }

    // What the 0 arguments of the callers mean is not known. A place of 0 is allowed.
    OrderFormsrEvent(const ResourceId& effect, const MaterialId& material, int unknown2, int unknown3, const Matrix4x3* place,
                     void* unknown5, int unknown6, Callback callback);   // 0x007f9f50
    virtual ~OrderFormsrEvent();                                       // 0x007fa300
    virtual void Cancel();                                             // 0x00bc8590
    virtual void Submit();                                             // 0x00bc85c0
    virtual void Vf03();                                               // 0x00bc85d0
    virtual void Vf04();                                               // 0x00bc84e0
    virtual void Vf05();                                               // 0x006a90f0
    virtual void SetAttachments(Adept::Cell* cell, Node* unknown1, Node* unknown2, Node* unknown3, Node* unknown4, Node* unknown5,
                                Node* unknown6, bool unknown7, const Matrix4x3* place);   // 0x006a9100
    virtual void Vf07();                                               // 0x006aac90
    // The object is given twice. What the last argument is for is not known.
    virtual void AttachToObject(Adept::Entity* object1, Adept::Entity* object2, bool unknown, int unknown2);   // 0x006aac30

    // The usual callback: sets up the effect with the values of the order.
    static bool SetUpEvent(OrderFormsrEvent* order, Node* object, void* context);   // 0x007fc340

    void SetCallback(Callback callback, void* context)
    {
        m_callback = callback;
        m_context = context;
    }
    void SetTeam(const TeamId& team) { m_team = team; }
    void SetPart(const Node* part) { m_part = part; }

private:
    char               m_unknown04[0x14];                              // +0x04
    void*              m_context;                                      // +0x18
    Callback           m_callback;                                     // +0x1c
    char               m_unknown20[0x4c];                              // +0x20
    ObjectHandle<Node> m_part;                                         // +0x6c  the joint or marker where the effect is
    char               m_unknown70[0x14];                              // +0x70
    TeamId             m_team;                                         // +0x84
    char               m_unknown88[0x78];                              // +0x88
};
}
