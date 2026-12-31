// An order for an object: which settings or data it is made from, and which function gets it when it is there. The entity manager carries
// the orders out. The names of the classes come from the exe.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"
#include "ResourceId.h"

namespace IO { class Stream; }
class Node;

namespace Adept
{
class Entity;
class OrderForm;

// Kept by the one who placed an order: whether the object is still to come, and the object once it is there. The name is a guess.
struct OrderReceipt
{
    OrderReceipt() : m_isWaiting(false), m_order(0) {}
    void SetOrder(OrderForm* order);                                   // 0x00bc84c0

    bool               m_isWaiting;                                    // +0x00
    OrderForm*         m_order;                                        // +0x04  0 when it is done
    ObjectHandle<Node> m_object;                                       // +0x08
};

class OrderForm
{
public:
    // Gets the finished object. False: the object must not be put into the world (any more).
    typedef bool (*Callback)(OrderForm* order, Node* object, void* context);

    OrderForm();                                                       // 0x00bc84f0
    // The object is made from the stream, or from the settings when there is no stream.
    OrderForm(const ResourceId& model, HandlePool pool, IO::Stream* stream, void* context, Callback callback);   // 0x00bc8550
    virtual ~OrderForm();                                              // 0x00bc84d0
    // Takes the order back.
    virtual void Cancel();                                             // 0x00bc8590
    // The entity manager keeps the order and deletes it when it is done.
    virtual void Submit();                                             // 0x00bc85c0
    virtual void CarryOut();                                           // 0x00bc85d0
    // An object that is there already.
    virtual Node* GetObject();                                         // 0x00bc84e0
    // The name is a guess.
    // INLINE: 005cdf60 ?IsObsolete@OrderForm@Adept@@UAE_NXZ
    virtual bool IsObsolete() { return false; }

    ResourceId  m_model;                                               // +0x08
    HandlePool  m_pool;                                                // +0x10
    IO::Stream* m_stream;                                              // +0x14
    void*       m_context;                                             // +0x18
    Callback    m_callback;                                            // +0x1c
};

// The object is put at a place.
class OrderFormWithPlacement : public OrderForm
{
public:
    OrderFormWithPlacement();                                          // 0x00bc87d0
    // Without a place (0) the object goes to the origin. The receipt can be 0, too.
    OrderFormWithPlacement(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, OrderReceipt* receipt,
                           void* context, Callback callback);          // 0x00bc85e0
    virtual ~OrderFormWithPlacement();                                 // 0x00bc86f0

    // The usual callback. It puts the object into the world itself, therefore false is the usual result.
    static bool PlaceObject(OrderForm* order, Node* object, void* context);   // 0x00bc8720

    Matrix4x3     m_place;                                             // +0x20
    OrderReceipt* m_receipt;                                           // +0x50
};
}
