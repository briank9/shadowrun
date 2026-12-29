// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TreeOfLife.cpp - the name is ours, the exe does not give the original one away.
// The magic that lets a tree grow which heals everybody around it.
// The functions are at 0x0086dd30-0x0086f13e in the exe.
// Not here: 0x0086e480 (CreateObject), which does not match yet, and small copies of functions of other classes.
#include "TreeOfLife.h"
#include "ClassData.h"
#include "Dialogue.h"
#include "GaiaMission.h"
#include "OrderFormProjectile.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "TreeOfLifeModel.h"

namespace sr
{
Adept::ComponentClassData* TreeOfLife::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57ad4

// FUNCTION: 0086dd30 ?UnregisterClass@TreeOfLife@sr@@SAXXZ
void TreeOfLife::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0086dd50 ?SaveNew@TreeOfLife@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void TreeOfLife::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// FUNCTION: 0086df70 ?Load@TreeOfLife@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TreeOfLife::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0086dfa0 ?Save@TreeOfLife@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TreeOfLife::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// Ends the magic like any other one.
// FUNCTION: 0086dd70 ?Stop@TreeOfLife@sr@@UAEXXZ
void TreeOfLife::Stop() { Magic::Stop(); }

// FUNCTION: 0086dd80 ?Update@TreeOfLife@sr@@UAEXM@Z
void TreeOfLife::Update(float deltaTime) { Magic::Update(deltaTime); }

// FUNCTION: 0086dd90 ?Finish@TreeOfLife@sr@@UAEXXZ
void TreeOfLife::Finish() { Magic::Finish(); }

static inline Vec3 GetPosition(const Matrix4x3& place) { return place.position; }

// Lets a tree die that still stands.
// FUNCTION: 0086dda0 ?Destroy@TreeOfLife@sr@@QAEXPAVObject@2@PBVObjectModel@2@@Z
void TreeOfLife::Destroy(Object* tree, const ObjectModel* model)
{
    if (tree && tree->IsAlive(model))
        tree->Die(0);
}

// Only the server sends the seed on its way.
// FUNCTION: 0086dfb0 ?FireProjectile@TreeOfLife@sr@@UAEXABUResourceId@@PBUMatrix4x3@@@Z
void TreeOfLife::FireProjectile(const ResourceId& model, const Matrix4x3* place)
{
    if (GetObjectManager()->DecidesTeams())
    {
        OrderFormProjectile* order = new OrderFormProjectile(model, (HandlePool)1, &m_newProjectile, place, false, 0, 0,
                                                             Projectile::PlaceProjectile);
        order->SetSourceMagic(this, 1, true);
        order->Submit();
    }
}

// FUNCTION: 0086e290 ??0Tree@TreeOfLife@sr@@QAE@PAVObject@2@H@Z
TreeOfLife::Tree::Tree(Object* object, int hold)
{
    m_object = object;
    m_hold = hold;
}

// Does nothing when the settings do not name a tree.
// FUNCTION: 0086e2c0 ?Use@TreeOfLife@sr@@UAEXABUVec3@@@Z
void TreeOfLife::Use(const Vec3& target)
{
    TreeOfLifeModel* model = (TreeOfLifeModel*)GetModel();
    if (model->m_treeModel == g_noResource)
        return;
    Magic::Use(target);
}

// The server lets the tree grow on all machines, turned at random.
// FUNCTION: 0086e330 ?ActNow@TreeOfLife@sr@@UAEXPBUVec3@@0@Z
void TreeOfLife::ActNow(const Vec3* place, const Vec3* up)
{
    Magic::ActNow(place, up);
    Biped* owner = m_owner.LookUp();
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        Angles angles = Angles::Zero();
        angles.yaw = RandomFloat() * 6.2831854820251465f - 3.1415927410125732f;
        Vec3 position = *place;
        manager->QueueMagicObject(owner, GetNumber(), position, angles, 0, -1);
    }
}

// Lets one tree die.
// FUNCTION: 0086e690 ?RemoveObject@TreeOfLife@sr@@UAEXPAVObject@2@@Z
void TreeOfLife::RemoveObject(Object* object) { Destroy(object, object->LookUpModel()); }

// Takes a tree out of the list and gives the caster the essence back that was held for it.
// FUNCTION: 0086e860 ?Forget@TreeOfLife@sr@@QAEXPAVObject@2@_N@Z
void TreeOfLife::Forget(Object* object, bool isOwnerForgotten)
{
    if (isOwnerForgotten)
        object->ForgetOwner();
    for (TreeList::iterator i = m_trees.begin(); i != m_trees.end(); ++i)
    {
        Tree* tree = *i;
        if (tree->m_object.LookUp() == object)
        {
            m_owner.LookUp()->ReleaseEssenceHold(tree->m_hold);
            m_trees.erase(i);
            delete tree;
            return;
        }
    }
}

// The network says that a tree is not his any more.
// FUNCTION: 0086ea60 ?ForgetObject@TreeOfLife@sr@@UAEXPAVObject@2@@Z
void TreeOfLife::ForgetObject(Object* object) { Forget(object, true); }

// The server tells all machines that a tree is gone; the others only forget it.
// FUNCTION: 0086ea70 ?OnObjectDead@TreeOfLife@sr@@UAEXPAVObject@2@@Z
void TreeOfLife::OnObjectDead(Object* object)
{
    Magic::OnObjectDead(object);
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        Biped* owner = (Biped*)m_owner.Get();
        manager->QueueBindingChange(owner, GetNumber(), object, false);
    }
    else
        Forget(object, true);
}

// Takes a tree that is deleted out of the list.
// FUNCTION: 0086ead0 ?OnObjectRemoved@TreeOfLife@sr@@UAEXPAVObject@2@@Z
void TreeOfLife::OnObjectRemoved(Object* object)
{
    Magic::OnObjectRemoved(object);
    Forget(object, false);
}

// FUNCTION: 0086eb70 ??0TreeOfLife@sr@@QAE@PAVClassData@@@Z
TreeOfLife::TreeOfLife(ClassData* classData) : Magic(classData) {}

// FUNCTION: 0086ebe0 ?Create@TreeOfLife@sr@@SAPAXW4HandlePool@@@Z
void* TreeOfLife::Create(HandlePool pool) { return new (pool) TreeOfLife(s_class); }

// FUNCTION: 0086ec10 ??1TreeOfLife@sr@@UAE@XZ
// FUNCTION: 0086ede0 ??_GTreeOfLife@sr@@UAEPAXI@Z
TreeOfLife::~TreeOfLife()
{
    TreeList::iterator end = m_trees.end();
    for (TreeList::iterator i = m_trees.begin(); i != end; ++i)
        delete *i;
}

// FUNCTION: 0086ece0 ?RegisterClass@TreeOfLife@sr@@SAXXZ
void TreeOfLife::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::TreeOfLife", Magic::s_class, kClassGroupShadowrun, 111, 0, s_versions, 0,
                                           0, Create);
}

// Adds the trees that still exist to the list and tells how many they are.
// FUNCTION: 0086ee10 ?CollectObjects@TreeOfLife@sr@@UAEHPAV?$ObjectList@VObject@sr@@@@@Z
int TreeOfLife::CollectObjects(ObjectList<Object>* objects)
{
    int count = 0;
    for (TreeList::iterator i = m_trees.begin(); i != m_trees.end(); ++i)
    {
        Object* tree = (*i)->m_object.LookUp();
        if (tree)
        {
            *objects += tree;
            count++;
        }
    }
    return count;
}

// A tree belongs to this magic from now on: it holds back essence of the caster. He also calls out where it stands.
// FUNCTION: 0086eee0 ?AddObject@TreeOfLife@sr@@UAEXPAVObject@2@@Z
void TreeOfLife::AddObject(Object* object)
{
    Biped* owner = m_owner.LookUp();
    TreeOfLifeModel* model = (TreeOfLifeModel*)GetModel();
    object->SetOwnerFromMagic(owner, this);
    int hold = owner->AddEssenceHold(model->m_essenceHold.Get(model->GetId().m_low));
    m_trees.push_back(new Tree(object, hold));

    gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
    Vec3 position = GetPosition(object->GetTransform());
    gaia::AreaOfOperation* area = mission->FindAreaAt(position, 0.0f, 0);
    if (!area)
        area = mission->FindAreaAt(position, 1.0f, 0);
    SharedWString text(L"");
    GetDialogue()->Say(32, owner, 0, -1, 0, -1, 0, 0, area, text, 0);
}
}

// The exe has one copy of these functions of the C++ library and of the containers for each type. Which of the very short ones
// is which is partly a guess: several of them have the same code.
// INLINE: 0086ddf0 ?_Nextnode@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@2@PAU342@@Z
// INLINE: 0086de00 ?_Prevnode@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@2@PAU342@@Z
// INLINE: 0086de10 ?_Myval@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@KAAAPAUTree@TreeOfLife@sr@@PAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@2@@Z
// INLINE: 0086de20 ??0?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@QAE@XZ
// INLINE: 0086de50 ?OnTreeCreated@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
// INLINE: 0086de70 ??0?$_Const_iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@2@@Z
// INLINE: 0086de80 ??8?$_Const_iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0086dea0 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@3@XZ
// INLINE: 0086deb0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0086dec0 ??0?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@QAE@ABV0@@Z
// INLINE: 0086ded0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@ABQAU234@@Z
// INLINE: 0086def0 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@Z
// INLINE: 0086df00 ?construct@?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@QAEXPAPAUTree@TreeOfLife@sr@@ABQAU234@@Z
// INLINE: 0086df20 ?max_size@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBEIXZ
// INLINE: 0086df30 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@0@@Z
// INLINE: 0086df40 ??$?0PAUTree@TreeOfLife@sr@@@?$HeapAllocator@PAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@@QAE@ABV?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@Z
// INLINE: 0086df50 ??$?0U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@Z
// INLINE: 0086e090 ?begin@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0086e0a0 ?begin@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0086e0b0 ?end@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0086e0c0 ?end@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0086e0d0 ??D?$_Iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBEAAPAUTree@TreeOfLife@sr@@XZ
// INLINE: 0086e0e0 ??E?$_Iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0086e0f0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0086e110 ??D?$_Const_iterator@$0A@@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QBEABQAUTree@TreeOfLife@sr@@XZ
// INLINE: 0086e190 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@I@Z
// INLINE: 0086e1b0 ?clear@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAEXXZ
// INLINE: 0086e1f0 ?max_size@?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@QBEIXZ
// INLINE: 0086e200 ??$?0U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@Z
// INLINE: 0086e700 ?erase@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 0086e750 ??1?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAE@XZ
// INLINE: 0086e770 ?_Incsize@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@IAEXI@Z
// INLINE: 0086e800 ??$?0PAUTree@TreeOfLife@sr@@@?$HeapAllocator@U_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@@QAE@ABV?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@Z
// INLINE: 0086e810 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@I@Z
// INLINE: 0086e990 ?_Buynode@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@2@XZ
// INLINE: 0086e9e0 ??$?0U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@Z
// INLINE: 0086e9f0 ?_Buynode@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@2@PAU342@0ABQAUTree@TreeOfLife@sr@@@Z
// INLINE: 0086eaf0 ??0?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAE@XZ
// INLINE: 0086eb30 ?_Insert@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUTree@TreeOfLife@sr@@@Z
// INLINE: 0086eca0 ?push_back@?$list@PAUTree@TreeOfLife@sr@@V?$HeapAllocator@PAUTree@TreeOfLife@sr@@@@@std@@QAEXABQAUTree@TreeOfLife@sr@@@Z
// INSTANTIATE: template class std::list<sr::TreeOfLife::Tree*, HeapAllocator<sr::TreeOfLife::Tree*> >;
