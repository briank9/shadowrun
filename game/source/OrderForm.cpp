// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderForm.cpp - the name comes from the class name Adept::OrderForm.
// Orders for new objects. The functions are at 0x00bc84c0-0x00bc889d in the exe.
#include "OrderForm.h"
#include "AdeptCell.h"
#include "AdeptEntityManager.h"
#include "AdeptWorldModel.h"
#include "Entity.h"
#include "World.h"

namespace Adept
{
// Sets +0x00 of the object to 1 and stores the argument at +0x04.
// FUNCTION: 00bc84c0 ?SetOrder@OrderReceipt@Adept@@QAEXPAVOrderForm@2@@Z
void OrderReceipt::SetOrder(OrderForm* order)
{
    m_isWaiting = true;
    m_order = order;
}

// FUNCTION: 00bc84d0 ??1OrderForm@Adept@@UAE@XZ
OrderForm::~OrderForm() {}

// FUNCTION: 00bc84e0 ?GetObject@OrderForm@Adept@@UAEPAVNode@@XZ
Node* OrderForm::GetObject() { return 0; }

// FUNCTION: 00bc84f0 ??0OrderForm@Adept@@QAE@XZ
OrderForm::OrderForm()
{
    m_model = g_noResource;
    m_stream = 0;
    m_context = 0;
    m_callback = 0;
}

// FUNCTION: 00bc8550 ??0OrderForm@Adept@@QAE@ABUResourceId@@W4HandlePool@@PAVStream@IO@@PAXP6A_NPAV01@PAVNode@@3@Z@Z
OrderForm::OrderForm(const ResourceId& model, HandlePool pool, IO::Stream* stream, void* context, Callback callback)
{
    m_model = model;
    m_pool = pool;
    m_stream = stream;
    m_context = context;
    m_callback = callback;
}

// Takes the order out of the list of the entity manager and deletes it.
// FUNCTION: 00bc8590 ?Cancel@OrderForm@Adept@@UAEXXZ
void OrderForm::Cancel()
{
    g_entityManager->RemoveOrder(this);
    delete this;
}

// Hands the order over to the entity manager. The caller must not use it any more after that.
// FUNCTION: 00bc85c0 ?Submit@OrderForm@Adept@@UAEXXZ
void OrderForm::Submit()
{
    EntityManager* manager = g_entityManager;
    manager->AddOrder(this);
}

// Lets the entity manager create the object now.
// FUNCTION: 00bc85d0 ?CarryOut@OrderForm@Adept@@UAEXXZ
void OrderForm::CarryOut()
{
    EntityManager* manager = g_entityManager;
    manager->CarryOutOrder(this);
}

// FUNCTION: 00bc85e0 ??0OrderFormWithPlacement@Adept@@QAE@ABUResourceId@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAUOrderReceipt@1@PAXP6A_NPAVOrderForm@1@PAVNode@@5@Z@Z
OrderFormWithPlacement::OrderFormWithPlacement(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                                               OrderReceipt* receipt, void* context, Callback callback)
    : OrderForm(model, pool, stream, context, callback)
{
    Matrix4x3 origin;
    if (!place)
    {
        origin.SetIdentity();
        place = &origin;
    }
    m_place = *place;
    m_receipt = receipt;
    if (receipt)
        receipt->SetOrder(this);
}

// FUNCTION: 00bc86f0 ??1OrderFormWithPlacement@Adept@@UAE@XZ
OrderFormWithPlacement::~OrderFormWithPlacement()
{
    OrderReceipt* receipt = m_receipt;
    if (receipt && receipt->m_isWaiting)
    {
        receipt->m_object = 0;
        receipt->m_isWaiting = false;
        receipt->m_order = 0;
    }
}

// True only for a thing that is not an Entity; the entity manager does nothing with it either.
// FUNCTION: 00bc8720 ?PlaceObject@OrderFormWithPlacement@Adept@@SA_NPAVOrderForm@2@PAVNode@@PAX@Z
bool OrderFormWithPlacement::PlaceObject(OrderForm* order, Node* object, void* context)
{
    bool result = true;
    OrderFormWithPlacement* form = (OrderFormWithPlacement*)order;
    OrderReceipt* receipt = form->m_receipt;
    if (receipt)
    {
        receipt->m_object = object;
        receipt->m_isWaiting = false;
        receipt->m_order = 0;
    }
    if (object)
    {
        if (object->IsA(Entity::s_class))
        {
            Entity* entity = (Entity*)object;
            entity->SetTransform(form->m_place);
            if (g_physicsWorld)
            {
                entity->ApplyPlacementMarks(0, ~0x20);
                g_physicsWorld->GetMainCell().Get()->InsertEntity(entity);
            }
            entity->ApplyPlacementMarks(0, ~0x20);
            result = false;
        }
    }
    else
    {
        result = false;
    }
    return result;
}

// FUNCTION: 00bc87d0 ??0OrderFormWithPlacement@Adept@@QAE@XZ
OrderFormWithPlacement::OrderFormWithPlacement()
{
    m_callback = PlaceObject;
    m_place.SetIdentity();
    m_receipt = 0;
}

// INLINE: 00bc8520 ??_GOrderForm@Adept@@UAEPAXI@Z
// INLINE: 00bc8860 ??_GOrderFormWithPlacement@Adept@@UAEPAXI@Z
}
