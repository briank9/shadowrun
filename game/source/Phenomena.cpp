// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Phenomena.cpp - the name is ours, the exe does not give the original one away.
// The base class of areas that act on what is in them. The functions are at 0x00882b30-0x008857ab in the exe.
// Not here: Act (0x00884ba0), which matches only with means that this code does not use; the empty 0x00882c10, 0x00882c40 and 0x00882c50.
#include "Phenomena.h"
#include "AdeptJointElement.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "GameMemory.h"
#include "Glue.h"
#include "Havok.h"
#include "PhantomListener.h"
#include "PhenomenaModel.h"
#include "PhysicsReadLock.h"
#include "SrClassGroup.h"
#include "SrObject.h"
#include "ElementalSnapshot.h"
#include "Havok/hkPhantom.h"
#include "Havok/hkWorld.h"

// Havok would add an object again when it comes back before it was taken out. The names of the classes come from the exe.
// INLINE: 00883590 ??_GCustomAabbPhantom@@UAEPAXI@Z
class CustomAabbPhantom : public hkAabbPhantom
{
public:
    // INLINE: 00882b40 ??0CustomAabbPhantom@@QAE@ABVhkAabb@@I@Z
    CustomAabbPhantom(const hkAabb& box, unsigned filterInfo) : hkAabbPhantom(box, filterInfo) {}
    // Something has entered the area. Havok may tell so more than once, so what is in the list already is left out.
    // INLINE: 008831c0 ?AddCollidable@CustomAabbPhantom@@UAEXPAUhkCollidable@@@Z
    virtual void AddCollidable(hkCollidable* collidable)
    {
        int place = -1;
        for (int i = 0; i < m_collidables.GetSize(); ++i)
            if (m_collidables[i] == collidable)
            {
                place = i;
                break;
            }
        if (place < 0)
            hkAabbPhantom::AddCollidable(collidable);
    }
    // Nothing of its own, only the function of the base class.
    // INLINE: 00882b60 ?RemoveCollidable@CustomAabbPhantom@@UAEXPAUhkCollidable@@@Z
    virtual void RemoveCollidable(hkCollidable* collidable) { hkAabbPhantom::RemoveCollidable(collidable); }
};

// INLINE: 008835c0 ??_GCustomCachingShapePhantom@@UAEPAXI@Z
class CustomCachingShapePhantom : public hkCachingShapePhantom
{
public:
    // INLINE: 00882b80 ??0CustomCachingShapePhantom@@QAE@PBVhkShape@@ABVhkTransform@@I@Z
    CustomCachingShapePhantom(const hkShape* shape, const hkTransform& transform, unsigned filterInfo)
        : hkCachingShapePhantom(shape, transform, filterInfo)
    {
    }
    // Something has come near the shape. What is in the list already is left out.
    // INLINE: 00883200 ?AddCollidable@CustomCachingShapePhantom@@UAEXPAUhkCollidable@@@Z
    virtual void AddCollidable(hkCollidable* collidable)
    {
        for (int i = m_neighbours.GetSize() - 1; i >= 0; --i)
            if (m_neighbours[i].m_collidable == collidable)
                return;
        hkCachingShapePhantom::AddCollidable(collidable);
    }
    // Nothing of its own, only the function of the base class.
    // INLINE: 00882bb0 ?RemoveCollidable@CustomCachingShapePhantom@@UAEXPAUhkCollidable@@@Z
    virtual void RemoveCollidable(hkCollidable* collidable) { hkCachingShapePhantom::RemoveCollidable(collidable); }
};

namespace sr
{
Adept::ComponentClassData* Phenomena::s_class;
hkPhantomOverlapListener* Phenomena::s_listener;

// Goes on where the numbers in Glue.h end.
enum { kPropertyPhenomena = 6 };

static const unsigned short s_versions[] = { 0 };                      // 0x00f58cb4

// FUNCTION: 00882bd0 ?UnregisterClass@Phenomena@sr@@SAXXZ
void Phenomena::UnregisterClass()
{
    delete s_listener;
    s_listener = 0;
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00882c20 ?SaveNew@Phenomena@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Phenomena::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Component::SaveNew(stream, model); }

// FUNCTION: 00882c30 ?IsReady@Phenomena@sr@@QAE_NXZ
bool Phenomena::IsReady() { return true; }

// FUNCTION: 00883240 ?Save@Phenomena@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Phenomena::Save(IO::Stream* stream, ErrorList* errors) { Component::Save(stream, errors); }

// Puts an effect area into the physics world or takes it out.
// FUNCTION: 00883250 ?SetActive@Phenomena@sr@@QAEX_N@Z
void Phenomena::SetActive(bool isActive)
{
    if (!m_shape)
    {
        m_isActive = isActive;
        return;
    }
    Havok::World* world = g_physicsWorld;
    if (isActive)
    {
        if (!m_shape->GetWorld())
        {
            world->GetHavokWorld()->AddPhantom(m_shape);
            m_isActive = true;
        }
    }
    else if (m_shape->GetWorld() == world->GetHavokWorld())
    {
        world->GetHavokWorld()->RemovePhantom(m_shape);
        m_isActive = false;
    }
}

// The shape comes from a file or is a box. Without a layer there is none.
// FUNCTION: 008835f0 ?Load@Phenomena@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Phenomena::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Component::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    PhenomenaModel* model = GetPhenomenaModel();
    if (model->m_area.m_layer != kNoLayer)
    {
        if (model->m_shape)
        {
            m_filterInfo = (GetHandleIndex() << 16) | model->m_area.m_layer;
            hkTransform transform;
            transform.SetIdentity();
            m_shape = new CustomCachingShapePhantom(model->m_shape, transform, m_filterInfo);
        }
        else
        {
            m_isBox = true;
            hkAabb box;
            Convert(box.m_min, model->m_area.m_box.min);
            Convert(box.m_max, model->m_area.m_box.max);
            m_filterInfo = (GetHandleIndex() << 16) | model->m_area.m_layer;
            m_shape = new CustomAabbPhantom(box, m_filterInfo);
        }
        hkPropertyValue phenomena(this);
        m_shape->AddProperty(kPropertyPhenomena, phenomena);
        m_shape->AddOverlapListener(s_listener);
        hkPropertyValue isIgnored(1);
        m_shape->AddProperty(kPropertyIgnoredByCharacters, isIgnored);
    }
    m_unknown78 = model->m_unknownB4;
}

// Sets which objects an effect area ignores, from the number of its owner.
// FUNCTION: 00883810 ?SetOwner@Phenomena@sr@@QAEXPAVObject@2@@Z
void Phenomena::SetOwner(Object* object)
{
    if (m_shape)
    {
        PhenomenaModel* model = GetPhenomenaModel();
        m_filterInfo = (object->GetHandleIndex() << 16) | model->m_area.m_layer;
        m_shape->GetCollidable().SetCollisionFilterInfo(m_filterInfo);
    }
}

// A box does not turn with the object.
// FUNCTION: 008839e0 ?FollowObject@Phenomena@sr@@QAEXPAVObject@2@@Z
void Phenomena::FollowObject(Object* object)
{
    if (!m_shape)
        return;
    m_place.CopyFrom(object->GetElement()->GetWorldPlace());
    if (m_isBox)
    {
        Box box = GetPhenomenaModel()->m_area.m_box;
        box.min.x = m_place.position.x + box.min.x;
        box.min.y = m_place.position.y + box.min.y;
        box.min.z = m_place.position.z + box.min.z;
        box.max.x = m_place.position.x + box.max.x;
        box.max.y = m_place.position.y + box.max.y;
        box.max.z = m_place.position.z + box.max.z;
        hkAabb hkBox;
        Convert(hkBox, box);
        ((hkAabbPhantom*)m_shape)->SetAabb(hkBox);
    }
    else
    {
        hkTransform transform;
        Convert(transform, m_place);
        ((hkShapePhantom*)m_shape)->SetTransform(transform);
    }
}

// FUNCTION: 00884770 ??0Phenomena@sr@@QAE@PAVClassData@@@Z
Phenomena::Phenomena(ClassData* classData) : Component(classData)
{
    m_time = 0.1f;
    m_effectPause = 0.0f;
    m_shape = 0;
    m_unknown78 = false;
    m_strength = 1.0f;
    m_scale = 1.0f;
    m_isBox = false;
    m_isActive = false;
    m_place.CopyFrom(Elemental::GetIdentityMatrix());
    m_isActing = false;
}

// FUNCTION: 00884840 ??1Phenomena@sr@@UAE@XZ
// FUNCTION: 008849f0 ??_GPhenomena@sr@@UAEPAXI@Z
Phenomena::~Phenomena()
{
    if (m_shape)
    {
        if (m_shape->GetReferenceCount() > 1)
        {
            Havok::World* world = g_physicsWorld;
            Havok::WorldWriteLock lock;
            world->GetHavokWorld()->RemovePhantom(m_shape);
        }
        m_shape->RemoveReference();
    }
}

// FUNCTION: 008849c0 ?Create@Phenomena@sr@@SAPAXW4HandlePool@@@Z
void* Phenomena::Create(HandlePool pool) { return new (pool) Phenomena(s_class); }

// FUNCTION: 00884a50 ?RegisterClass@Phenomena@sr@@SAXXZ
void Phenomena::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Phenomena", Component::s_class, kClassGroupShadowrun, 126, 0, s_versions, 0, 0, Create);
    s_listener = new PhantomListener;
}
}

// The map of the objects in an area.
// INSTANTIATE: template class std::map<unsigned short, sr::PhenomenaContact, std::less<unsigned short>, HeapAllocator<std::pair<const unsigned short, sr::PhenomenaContact> > >;
// INLINE: 00882c60 ??8const_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00882ca0 ?_Color@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00882cb0 ?_Isnil@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00882cc0 ?_Left@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00882cd0 ?_Parent@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00882ce0 ?_Right@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00882cf0 ?_Lmost@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00882d00 ?_Max@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00882d20 ?_Min@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00882d40 ?_Rmost@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00882d50 ?_Root@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00882d60 ?_Rrotate@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00882dc0 ??0?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@QAE@XZ
// INLINE: 00882df0 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 00882e10 ??0const_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00882e30 ?_Myval@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBGUPhenomenaContact@sr@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00882e40 ?size@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 00882e50 ?_Kfn@?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@SAABGABU?$pair@$$CBGUPhenomenaContact@sr@@@2@@Z
// INLINE: 00882e60 ??0?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@QAE@ABV0@@Z
// INLINE: 00882e70 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 00882e80 ??0const_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00882e90 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00882ee0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00882f00 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 00882f20 ?max_size@?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@QBEIXZ
// INLINE: 00882f30 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00882f90 ??$?0U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@Z
// INLINE: 00883020 ??$?0U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@Z
// INLINE: 00883310 ??0iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00883330 ?_Key@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@KAABGPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00883340 ?_Lrotate@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 008833b0 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBGUPhenomenaContact@sr@@@2@XZ
// INLINE: 008833c0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 008833d0 ?_Lbound@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@ABG@Z
// INLINE: 00883400 ?max_size@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 00883410 ??Fiterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00883420 ?_Erase@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00883460 ??0?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@G@1@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@Z
// INLINE: 00883470 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 00883860 ??Diterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBGUPhenomenaContact@sr@@@2@XZ
// INLINE: 00883870 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00883890 ?lower_bound@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABG@Z
// INLINE: 008838f0 ??Eiterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00883900 ?clear@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00883930 ??0?$_Tree_ptr@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@G@1@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@Z
// INLINE: 00883940 ??Eiterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00883960 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00883ba0 ?erase@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00883e50 ?find@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABG@Z
// INLINE: 00883f00 ?erase@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00883fc0 ??0?$_Tree_val@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@G@1@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@Z
// INLINE: 00883fd0 ?_Buynode@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 008840f0 ??1?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00884130 ?_Init@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 008841f0 ??1?$map@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@std@@QAE@XZ
// INLINE: 00884230 ??0?$map@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@std@@QAE@ABU?$less@G@1@ABV?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@Z
// INLINE: 00884260 ?_Insert@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBGUPhenomenaContact@sr@@@2@@Z
// INLINE: 00884450 ?_Tidy@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00884490 ??0?$map@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@@std@@QAE@XZ
// INLINE: 008844c0 ?insert@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBGUPhenomenaContact@sr@@@2@@Z
// INLINE: 008845f0 ?insert@?$_Tree@V?$_Tmap_traits@GUPhenomenaContact@sr@@U?$less@G@std@@V?$HeapAllocator@U?$pair@$$CBGUPhenomenaContact@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBGUPhenomenaContact@sr@@@2@@Z
