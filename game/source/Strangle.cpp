// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Strangle.cpp - the name is ours, the exe does not give the original one away.
// The magic that covers the ground with crystals.
// The functions are at 0x00869880-0x0086dd2b in the exe.
// Not here: small copies of functions of other classes.
#include "Strangle.h"
#include "AICoreObject.h"
#include "AnglesCode.h"
#include "AnglesOfMatrix.h"
#include "ClassData.h"
#include "DirectionFrame.h"
#include "Glue.h"
#include "MatrixFromAnglesCode.h"
#include "ObjectNames.h"
#include "SrBiped.h"
#include "SrBipedModel.h"
#include "SrClassGroup.h"
#include "SrMission.h"
#include "SrObjectManager.h"
#include "StrangleModel.h"
#include "World.h"
#include "WorldAI.h"

namespace sr
{
Adept::ComponentClassData* Strangle::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f5799c

// The lower half of its handle.
static inline unsigned short GetIndex(const Node* object)
{
    return ((const HandleIndex&)((const ObjectWithHandle*)object)->m_handle).m_value;
}

// FUNCTION: 00869890 ?UnregisterClass@Strangle@sr@@SAXXZ
void Strangle::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008698b0 ?SaveNew@Strangle@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Strangle::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// FUNCTION: 0086a060 ?Load@Strangle@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Strangle::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0086a090 ?Save@Strangle@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Strangle::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// FUNCTION: 00869880 ??0Group@Strangle@sr@@QAE@XZ
Strangle::Group::Group() : m_count(-1), m_hold(-1) {}

// The message for the AI that a crystal was made. It is one for all: nobody keeps it.
static inline Adept::ReceiverMessage* __stdcall MakeCrystalMessage(unsigned short index, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<unsigned short>* message = (Adept::ReceiverDataMessageOf<unsigned short>*)Adept::g_shortMessage;
    message->Set(29, unknown08, unknown0C, index);
    return message;
}

// Lets a crystal break that still stands. Its place may be used again.
// FUNCTION: 0086a0a0 ?Destroy@Strangle@sr@@QAEXPAVObject@2@PBVObjectModel@2@@Z
void Strangle::Destroy(Object* crystal, const ObjectModel* model)
{
    if (crystal && crystal->IsAlive(model))
    {
        crystal->Die(0);
        ((srMission*)g_mission)->ForgetCrystalPlace(crystal->Vf49(crystal->GetElementHandle().Get()).position);
    }
}

// FUNCTION: 0086a760 ??0Crystal@Strangle@sr@@QAE@PAVObject@2@H@Z
Strangle::Crystal::Crystal(Object* object, int group)
{
    m_object = object;
    m_group = group;
}

// Fires it; the caster has not won its use yet.
// FUNCTION: 0086a790 ?FireAlong@Strangle@sr@@UAEXPBUVec3@@0@Z
void Strangle::FireAlong(const Vec3* from, const Vec3* to)
{
    Biped* owner = m_owner.LookUp();
    owner->ClearTimedEffect();
    Magic::FireAlong(from, to);
}

// Makes one crystal there, with a random look. The server also gives it a name and tells the other machines and the AI about it.
// FUNCTION: 0086a7f0 ?CreateObject@Strangle@sr@@UAEXPBUVec3@@PBUAngles@@PAVObject@2@H@Z
void Strangle::CreateObject(const Vec3* place, const Angles* angles, Object* target, int group)
{
    StrangleModel* model = (StrangleModel*)GetModel();
    Havok::World* world = g_physicsWorld;
    ObjectManager* manager = GetObjectManager();
    Biped* owner = m_owner.LookUp();
    if (!owner->IsAlive(owner->LookUpModel()))
        return;
    int count = model->m_crystalModels.GetSize();
    int first = RandomNumber() % count;
    ResourceId* const& models = model->m_crystalModels.GetData();
    int i = first;
    do
    {
        if (models[i] != g_noResource)
            goto found;
        if (++i == count)
            i = 0;
    } while (i != first);
    return;
found:
    Object* crystal = (Object*)world->CreateEntity(model->m_crystalModels[i], MakeArgument(*place), MakeArgument(*angles), (HandlePool)1);
    crystal->RequestTeam(owner->GetTeam());
    crystal->RequestGroup(group);
    manager->AddCrystal(crystal, owner, model->m_limit);
    if (manager->DecidesTeams())
    {
        SharedWString name;
        {
            SharedWString kind(L"strangle");
            MakeObjectName(name, kind, owner->GetAI().Get());
        }
        crystal->Vf0A((int)&name);
        crystal->SetTeam(owner->GetTeam());
        manager->QueueBindingChange(owner, GetNumber(), crystal, true);
        gaia::WorldAI* worldAI = gaia::g_worldAI;
        if (worldAI)
            worldAI->Receive(MakeCrystalMessage(GetIndex(crystal), 0, 0));
    }
}

static inline float GetNumber(const Matrix4x3& place, int row, int column) { return place[row][column]; }

// A point from inside the matrix to the outside. The two do the same: the order in which the numbers are read follows from the way they
// are reached.
static __forceinline void TransformPoint(Vec3& out, const Vec3& v, const Matrix4x3& place)
{
    out.x = v[0] * place[0][0] + v[1] * place[1][0] + v[2] * place[2][0] + place[3][0];
    out.y = v[0] * place[0][1] + v[1] * place[1][1] + v[2] * place[2][1] + place[3][1];
    out.z = v[0] * place[0][2] + v[1] * place[1][2] + v[2] * place[2][2] + place[3][2];
}
static __forceinline Vec3 GetTransformed(const Vec3& v, const Matrix4x3& place)
{
    Vec3 out;
    out.x = v[0] * GetNumber(place, 0, 0) + v[1] * GetNumber(place, 1, 0) + v[2] * GetNumber(place, 2, 0) + GetNumber(place, 3, 0);
    out.y = v[0] * GetNumber(place, 0, 1) + v[1] * GetNumber(place, 1, 1) + v[2] * GetNumber(place, 2, 1) + GetNumber(place, 3, 1);
    out.z = v[0] * GetNumber(place, 0, 2) + v[1] * GetNumber(place, 1, 2) + v[2] * GetNumber(place, 2, 2) + GetNumber(place, 3, 2);
    return out;
}

static inline float RandomFrom(float low, float high)
{
    float fraction = RandomFloat();
    return fraction * (high - low) + low;
}

// The same as SetIdentity, but the constants are read each time.
static __forceinline void MakeIdentity(Matrix4x3& place)
{
    place[0][0] = g_one;
    place[0][1] = g_zero;
    place[0][2] = g_zero;
    place[1][0] = g_zero;
    place[1][1] = g_one;
    place[1][2] = g_zero;
    place[2][0] = g_zero;
    place[2][1] = g_zero;
    place[2][2] = g_one;
    place[3][0] = g_zero;
    place[3][1] = g_zero;
    place[3][2] = g_zero;
}

// The server looks for the places of the crystals of one cast. The first is the hit point itself. From there eleven rays go up, down and
// to the sides, the way the caster looks: five close to the point, six 3 m in front of it. A ray that hits the ground gives a place; one
// that goes to the side is followed by one that goes down from its hit point. Then every place gets a crystal that is moved a little
// and leans at random.
// FUNCTION: 0086c630 ?ActNow@Strangle@sr@@UAEXPBUVec3@@0@Z
void Strangle::ActNow(const Vec3* place, const Vec3* up)
{
    Magic::ActNow(place, up);
    Biped* owner = m_owner.LookUp();
    if (!GetObjectManager()->DecidesTeams())
        return;

    StrangleModel* model = (StrangleModel*)GetModelByCall();
    float spread = model->m_spread;
    int limit = model->m_maxCount;
    float radius = model->m_radius;
    // An unused group, or a new one.
    int number;
    Group* group = 0;
    int numGroups = m_groups.size();
    for (number = 0; number < numGroups; ++number)
    {
        Group* old = m_groups[number];
        if (!old)
        {
            group = new Group;
            m_groups[number] = group;
            break;
        }
        if (old->m_count == -1)
        {
            group = old;
            break;
        }
    }
    if (!group)
    {
        number = m_groups.size();
        group = new Group;
        m_groups.push_back(group);
    }
    group->m_count = 0;

    int filterGroup = owner->GetGlueHandle().LookUp()->GetFilterGroup();
    Vec3 direction = owner->GetAimDirectionReference();
    Angles look;
    look.SetFromDirection(direction);
    Matrix4x3 world;
    MakeIdentity(world);
    float x, y, z;
    world[3][0] = x = place->x;
    world[3][1] = y = place->y;
    world[3][2] = z = place->z;
    float upY = up->y;
    float roll = 0.0f;
    if (upY < 0.7f)
        roll = 3.1415927f;
    ((Matrix3x3&)world).SetFromAngles(Angles(look.pitch, look.yaw, roll));

    Vec3 positions[12], normals[12];
    positions[0] = Vec3(x, y, z);
    normals[0].x = up->x;
    normals[0].y = upY;
    normals[0].z = up->z;
    int count = 1;
    Vec3 starts[11], ends[11];
    bool goesOn[11];
    const float nearZ = -0.4f, farZ = -3.0f, step = 0.3f;
    starts[0] = Vec3(0, 0, nearZ);
    ends[0] = Vec3(0, radius, nearZ + step);
    goesOn[0] = false;
    starts[1] = Vec3(0, 0, nearZ);
    ends[1] = Vec3(radius * 0.7f, radius * 0.7f, nearZ + step);
    goesOn[1] = true;
    starts[2] = Vec3(radius * 0.7f, radius * 0.7f, nearZ + step);
    ends[2] = starts[2];
    ends[2].y -= radius;
    ends[2].z += step;
    goesOn[2] = false;
    starts[3] = Vec3(0, 0, nearZ);
    ends[3] = Vec3(-radius * 0.7f, radius * 0.7f, nearZ + step);
    goesOn[3] = true;
    starts[4] = Vec3(-radius * 0.7f, radius * 0.7f, nearZ + step);
    ends[4] = starts[4];
    ends[4].y -= radius;
    ends[4].z += step;
    goesOn[4] = false;
    starts[5] = Vec3(0, 0, farZ);
    ends[5] = Vec3(0, radius, farZ + step);
    goesOn[5] = false;
    starts[6] = Vec3(0, 0, farZ);
    ends[6] = Vec3(0, -radius, farZ + step);
    goesOn[6] = false;
    starts[7] = Vec3(0, 0, farZ);
    ends[7] = Vec3(radius * 0.8f, radius * 0.5f, farZ + step);
    goesOn[7] = true;
    starts[8] = Vec3(radius * 0.8f, radius * 0.5f, farZ + step);
    ends[8] = starts[8];
    ends[8].y -= radius;
    ends[8].z += step;
    goesOn[8] = false;
    starts[9] = Vec3(0, 0, farZ);
    ends[9] = Vec3(-radius * 0.8f, radius * 0.5f, farZ + step);
    goesOn[9] = true;
    starts[10] = Vec3(-radius * 0.8f, radius * 0.5f, farZ + step);
    ends[10] = starts[10];
    ends[10].y -= radius;
    ends[10].z += step;
    goesOn[10] = false;

    // A ray after one that goes on begins where that one has hit, and that place is already one of the world.
    bool isLocal = true;
    Vec3 start;
    for (int i = 0; count < model->m_maxCount && i < 11 && count < 12; ++i)
    {
        if (isLocal)
            TransformPoint(start, starts[i], world);
        else
            start = starts[i];
        Vec3 end = GetTransformed(ends[i], world);
        isLocal = true;
        Vec3 hit, normal;
        bool isObject;
        if (CastRayForPlace(start, end, 2, filterGroup, &hit, &normal, &isObject) && !isObject)
        {
            if (GetDifference(start, hit).LengthSquared() > 0.0625f)
            {
                positions[count] = hit;
                normals[count] = normal;
                ++count;
            }
            if (goesOn[i])
            {
                starts[i + 1] = hit;
                isLocal = false;
            }
        }
    }

    // The random numbers are taken for places beyond the limit, too.
    int numSent = 0;
    Vec3 offset;
    for (int i = 0; i < count; ++i)
    {
        offset.x = RandomFrom(-spread, spread);
        offset.z = RandomFrom(-spread, spread);
        offset.y = RandomFrom(model->m_height.m_low, model->m_height.m_high);
        if (numSent < limit)
        {
            Vec3 axis = normals[i];
            Vec3 position = positions[i];
            Matrix4x3 frame;
            MakeIdentity(frame);
            ((DirectionFrame&)frame).TurnAxis(axis, 1, 0, 2);
            position += GetTransformed(offset, frame);
            Angles turn;
            turn.roll = Angles::Zero().roll;
            turn.yaw = RandomFrom(-3.1415927f, 3.1415927f);
            turn.pitch = RandomFrom(0, model->m_tilt.m_value);
            Matrix4x3 leaning;
            MakeIdentity(leaning);
            ((Matrix3x3&)leaning).SetFromAngles(turn);
            Matrix4x3 result;
            Multiply(result, leaning, frame);
            AnglesOfMatrix angles;
            angles.SetFromMatrix(result);
            ObjectManager* manager = GetObjectManager();
            manager->QueueMagicObject(owner, GetNumber(), position, angles, 0, number);
            ++numSent;
        }
    }
}

// Lets one crystal break.
// FUNCTION: 0086aab0 ?RemoveObject@Strangle@sr@@UAEXPAVObject@2@@Z
void Strangle::RemoveObject(Object* object) { Destroy(object, object->LookUpModel()); }

// Takes a crystal out of the list. With the last one of its group the caster gets the essence back that was held for it.
// FUNCTION: 0086b340 ?Forget@Strangle@sr@@QAEXPAVObject@2@_N@Z
void Strangle::Forget(Object* object, bool isOwnerForgotten)
{
    if (isOwnerForgotten)
        object->ForgetOwner();
    for (CrystalList::iterator i = m_crystals.begin(); i != m_crystals.end(); ++i)
    {
        Crystal* crystal = *i;
        if (crystal->m_object.LookUp() == object)
        {
            Biped* owner = m_owner.LookUp();
            Group* group = m_groups[crystal->m_group];
            if (group && --group->m_count == 0)
            {
                owner->ReleaseEssenceHold(group->m_hold);
                group->m_hold = -1;
                group->m_count = -1;
            }
            ((srMission*)g_mission)->ForgetCrystalPlace(object->Vf49(object->GetElementHandle().LookUp()).position);
            m_crystals.erase(i);
            delete crystal;
            return;
        }
    }
}

// The network says that a crystal is not his any more.
// FUNCTION: 0086b730 ?ForgetObject@Strangle@sr@@UAEXPAVObject@2@@Z
void Strangle::ForgetObject(Object* object) { Forget(object, true); }

// The server tells all machines that a crystal is gone; the others only forget it.
// FUNCTION: 0086b740 ?OnObjectDead@Strangle@sr@@UAEXPAVObject@2@@Z
void Strangle::OnObjectDead(Object* object)
{
    Magic::OnObjectDead(object);
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        Biped* owner = (Biped*)m_owner.Get();
        manager->QueueBindingChange(owner, GetNumber(), object, false);
        manager->RemoveCrystal(object, owner);
    }
    else
        Forget(object, true);
}

// Takes a crystal that is deleted out of the lists.
// FUNCTION: 0086b7a0 ?OnObjectRemoved@Strangle@sr@@UAEXPAVObject@2@@Z
void Strangle::OnObjectRemoved(Object* object)
{
    Magic::OnObjectRemoved(object);
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
        manager->RemoveCrystal(object, (Biped*)m_owner.Get());
    Forget(object, true);
}

// FUNCTION: 0086bcc0 ??0Strangle@sr@@QAE@PAVClassData@@@Z
Strangle::Strangle(ClassData* classData) : Magic(classData)
{
    m_unknownF4 = 0;
    m_unknownF8 = 0;
}

// FUNCTION: 0086bd50 ?Create@Strangle@sr@@SAPAXW4HandlePool@@@Z
void* Strangle::Create(HandlePool pool) { return new (pool) Strangle(s_class); }

// FUNCTION: 0086bd80 ??1Strangle@sr@@UAE@XZ
// FUNCTION: 0086c1b0 ??_GStrangle@sr@@UAEPAXI@Z
Strangle::~Strangle()
{
    for (CrystalList::iterator i = m_crystals.begin(); i != m_crystals.end();)
    {
        delete *i;
        i = m_crystals.erase(i);
    }
    for (GroupList::iterator i = m_groups.begin(); i != m_groups.end();)
    {
        delete *i;
        i = m_groups.erase(i);
    }
}

// Adds the crystals that still exist to the list and tells how many they are.
// FUNCTION: 0086bea0 ?CollectObjects@Strangle@sr@@UAEHPAV?$ObjectList@VObject@sr@@@@@Z
int Strangle::CollectObjects(ObjectList<Object>* objects)
{
    int count = 0;
    for (CrystalList::iterator i = m_crystals.begin(); i != m_crystals.end(); ++i)
    {
        Object* crystal = (*i)->m_object.LookUp();
        if (crystal)
        {
            *objects += crystal;
            count++;
        }
    }
    return count;
}

// FUNCTION: 0086c0b0 ?RegisterClass@Strangle@sr@@SAXXZ
void Strangle::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Strangle", Magic::s_class, kClassGroupShadowrun, 114, 0, s_versions, 0, 0,
                                           Create);
}

// Lets all crystals break. They are collected first, as each one that breaks leaves the list.
// FUNCTION: 0086c380 ?Stop@Strangle@sr@@UAEXXZ
void Strangle::Stop()
{
    Magic::Stop();
    std::vector<Object*, HeapAllocator<Object*> > crystals;
    CrystalList::iterator i = m_crystals.begin();
    if (m_crystals.empty())
        return;
    crystals.reserve(m_crystals.size());
    int count = 0;
    while (i != m_crystals.end())
    {
        Object* crystal = (*i)->m_object.LookUp();
        if (crystal)
        {
            crystals.push_back(crystal);
            ++count;
            ++i;
        }
        else
            i = m_crystals.erase(i);
    }
    for (int j = 0; j < count; ++j)
    {
        Object* crystal = crystals[j];
        const ObjectModel* model = crystal->LookUpModel();
        if (crystal && crystal->IsAlive(model))
        {
            crystal->Die(0);
            ((srMission*)g_mission)->ForgetCrystalPlace(crystal->Vf49(crystal->GetElementHandle().LookUp()).position);
        }
    }
}

// A crystal belongs to this magic from now on. The first one of its group holds back essence of the caster.
// FUNCTION: 0086dae0 ?AddObject@Strangle@sr@@UAEXPAVObject@2@@Z
void Strangle::AddObject(Object* object)
{
    Biped* owner = m_owner.LookUp();
    StrangleModel* model = (StrangleModel*)GetModel();
    object->SetOwnerFromMagic(owner, this);
    int number = object->GetGroup();
    if (number >= (int)m_groups.size())
        m_groups.resize(number + 1, 0);
    Group* group = m_groups[number];
    if (!group)
    {
        group = new Group;
        group->m_count = 0;
        m_groups[number] = group;
    }
    ++group->m_count;
    if (group->m_hold == -1)
    {
        unsigned id = model->GetId().m_low;
        group->m_hold = owner->AddEssenceHold(model->m_essenceHold.Get(id));
    }
    m_crystals.push_back(new Crystal(object, number));
    ((srMission*)g_mission)->NoteCrystalPlace(object->Vf49(object->GetElementHandle().LookUp()).position);
}
}

// The exe has one copy of these functions of the C++ library and of the containers for each type. Which of the very short ones
// is which is partly a guess: several of them have the same code.
// INLINE: 008698c0 ??$_Destroy_range@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@YAXPAPAUGroup@Strangle@sr@@0AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00869900 ?size@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBEIXZ
// INLINE: 00869910 ??0?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE@XZ
// INLINE: 00869920 ??$_Destroy_range@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@YAXPAPAUGroup@Strangle@sr@@0AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@@Z
// INLINE: 00869930 ??A?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEAAPAUGroup@Strangle@sr@@I@Z
// INLINE: 00869940 ?_Nextnode@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@PAU342@@Z
// INLINE: 00869950 ?_Prevnode@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@PAU342@@Z
// INLINE: 00869960 ?_Myval@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@KAAAPAUCrystal@Strangle@sr@@PAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@@Z
// INLINE: 00869970 ??0?$HeapAllocator@PAUCrystal@Strangle@sr@@@@QAE@XZ
// INLINE: 00869980 ??$_Destroy_range@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@YAXPAPAVObject@sr@@0AAV?$HeapAllocator@PAVObject@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 00869990 ??$_Destroy_range@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@YAXPAPAVObject@sr@@0AAV?$HeapAllocator@PAVObject@sr@@@@@Z
// INLINE: 008699a0 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@Z
// INLINE: 008699c0 ?size@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEIXZ
// INLINE: 008699e0 ??A?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEABQAUGroup@Strangle@sr@@I@Z
// INLINE: 008699f0 ??0?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@@Z
// INLINE: 00869a00 ??8?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00869a20 ??D?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEABQAUGroup@Strangle@sr@@XZ
// INLINE: 00869a30 ??8?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00869a50 ?capacity@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEIXZ
// INLINE: 00869a70 ?size@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEIXZ
// INLINE: 00869a90 ?_Xlen@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@KAXXZ
// INLINE: 00869af0 ??0?$HeapAllocator@PAUGroup@Strangle@sr@@@@QAE@XZ
// INLINE: 00869b00 ??0?$HeapAllocator@PAUCrystal@Strangle@sr@@@@QAE@ABV0@@Z
// INLINE: 00869b10 ?construct@?$HeapAllocator@PAUCrystal@Strangle@sr@@@@QAEXPAPAUCrystal@Strangle@sr@@ABQAU234@@Z
// INLINE: 00869b30 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@Z
// INLINE: 00869b40 ?capacity@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEIXZ
// INLINE: 00869b60 ??0?$HeapAllocator@PAVObject@sr@@@@QAE@XZ
// INLINE: 00869b80 ??0?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE@XZ
// INLINE: 00869b90 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@3@XZ
// INLINE: 00869ba0 ??$?0PAUCrystal@Strangle@sr@@@?$HeapAllocator@PAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@@QAE@ABV?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@Z
// INLINE: 00869bb0 ?max_size@?$HeapAllocator@PAUCrystal@Strangle@sr@@@@QBEIXZ
// INLINE: 00869bc0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@ABQAU234@@Z
// INLINE: 00869be0 ?_Xlen@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@KAXXZ
// INLINE: 00869c40 ??0?$HeapAllocator@PAUGroup@Strangle@sr@@@@QAE@ABV0@@Z
// INLINE: 00869c50 ??0?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@@Z
// INLINE: 00869c60 ??0?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE@PAPAUGroup@Strangle@sr@@@Z
// INLINE: 00869c70 ??G?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@1@@Z
// INLINE: 00869c80 ??8?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00869ca0 ?max_size@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBEIXZ
// INLINE: 00869cb0 ?max_size@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEIXZ
// INLINE: 00869cc0 ??G?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 00869cd0 ??9?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00869cf0 ??Y?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00869d10 ??Y?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00869d30 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@0@@Z
// INLINE: 00869d40 ??0?$HeapAllocator@PAVObject@sr@@@@QAE@ABV0@@Z
// INLINE: 00869d60 ??$_Iter_random@PAPAUGroup@Strangle@sr@@PAPAU123@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAUGroup@Strangle@sr@@0@Z
// INLINE: 00869d70 ??$_Ptr_cat@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@PAPAUGroup@Strangle@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@0@AAPAPAUGroup@Strangle@sr@@@Z
// INLINE: 00869d80 ??$_Copy_opt@PAPAUGroup@Strangle@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869dd0 ??$_Iter_cat@PAPAUGroup@Strangle@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAUGroup@Strangle@sr@@@Z
// INLINE: 00869de0 ??$_Ptr_cat@V?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@PAPAUGroup@Strangle@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@0@AAPAPAUGroup@Strangle@sr@@@Z
// INLINE: 00869df0 ??$unchecked_copy@PAPAUGroup@Strangle@sr@@PAPAU123@@stdext@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00@Z
// INLINE: 00869e30 ??$_Fill@PAPAUGroup@Strangle@sr@@PAU123@@std@@YAXPAPAUGroup@Strangle@sr@@0ABQAU123@@Z
// INLINE: 00869e50 ??$_Ptr_cat@PAPAUGroup@Strangle@sr@@PAPAU123@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAUGroup@Strangle@sr@@0@Z
// INLINE: 00869e70 ??$fill@PAPAUGroup@Strangle@sr@@PAU123@@std@@YAXPAPAUGroup@Strangle@sr@@0ABQAU123@@Z
// INLINE: 00869e90 ??$_Move_cat@PAPAUGroup@Strangle@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAUGroup@Strangle@sr@@@Z
// INLINE: 00869ea0 ??$_Move_backward_opt@PAPAUGroup@Strangle@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869ed0 ??$_Copy_backward_opt@PAPAUGroup@Strangle@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869f00 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@0@@Z
// INLINE: 00869f10 ??$_Iter_random@PAPAVObject@sr@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVObject@sr@@0@Z
// INLINE: 00869f20 ??$_Ptr_cat@V?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@PAPAVObject@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@0@AAPAPAVObject@sr@@@Z
// INLINE: 00869f30 ??$_Fill_n@PAPAUGroup@Strangle@sr@@IPAU123@@std@@YAXPAPAUGroup@Strangle@sr@@IABQAU123@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869f60 ??$_Fill_n@PAPAVObject@sr@@IPAV12@@std@@YAXPAPAVObject@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869f90 ??$_Uninit_move@PAPAUGroup@Strangle@sr@@PAPAU123@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869fc0 ??$_Uninit_copy@PAPAUGroup@Strangle@sr@@PAPAU123@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00869ff0 ??D?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBEAAPAUGroup@Strangle@sr@@XZ
// INLINE: 0086a000 ??E?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0086a100 ?begin@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0086a110 ?end@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0086a120 ??A?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAEAAPAVObject@sr@@I@Z
// INLINE: 0086a160 ??C?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBEPBQAUCrystal@Strangle@sr@@XZ
// INLINE: 0086a170 ??E?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0086a180 ??9?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0086a1a0 ?LookUp@?$ObjectHandle@VObject@sr@@@@QBEPAVObject@sr@@XZ
// INLINE: 0086a200 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@I@Z
// INLINE: 0086a210 ??0?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE@PAPAUGroup@Strangle@sr@@@Z
// INLINE: 0086a230 ??D?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEABQAVObject@sr@@XZ
// INLINE: 0086a240 ?max_size@?$HeapAllocator@PAUGroup@Strangle@sr@@@@QBEIXZ
// INLINE: 0086a260 ?deallocate@?$HeapAllocator@PAUGroup@Strangle@sr@@@@QAEXPAPAUGroup@Strangle@sr@@I@Z
// INLINE: 0086a280 ?clear@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAEXXZ
// INLINE: 0086a2d0 ??0?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAE@PAPAVObject@sr@@@Z
// INLINE: 0086a2e0 ??0?$_Vector_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAE@PAPAVObject@sr@@@Z
// INLINE: 0086a2f0 ??G?$_Vector_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@1@@Z
// INLINE: 0086a300 ??9?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0086a320 ?max_size@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEIXZ
// INLINE: 0086a390 ?max_size@?$HeapAllocator@PAVObject@sr@@@@QBEIXZ
// INLINE: 0086a3a0 ?deallocate@?$HeapAllocator@PAVObject@sr@@@@QAEXPAPAVObject@sr@@I@Z
// INLINE: 0086a3b0 ??G?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 0086a3c0 ??Y?$_Vector_const_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0086a430 ??Y?$_Vector_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0086a450 ??$_Copy_opt@PAPAVObject@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVObject@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086a530 ??$unchecked_copy@PAPAVObject@sr@@PAPAV12@@stdext@@YAPAPAVObject@sr@@PAPAV12@00@Z
// INLINE: 0086a570 ??$_Fill@PAPAVObject@sr@@PAV12@@std@@YAXPAPAVObject@sr@@0ABQAV12@@Z
// INLINE: 0086a5a0 ??$fill@PAPAVObject@sr@@PAV12@@std@@YAXPAPAVObject@sr@@0ABQAV12@@Z
// INLINE: 0086a5c0 ??$_Unchecked_move_backward@PAPAUGroup@Strangle@sr@@PAPAU123@@stdext@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00@Z
// INLINE: 0086a5f0 ??$_Move_backward_opt@PAPAVObject@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVObject@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086a620 ??$_Uninit_fill_n@PAPAUGroup@Strangle@sr@@IPAU123@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@YAXPAPAUGroup@Strangle@sr@@IABQAU123@AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086a650 ??$unchecked_uninitialized_fill_n@PAPAUGroup@Strangle@sr@@IPAU123@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@stdext@@YAXPAPAUGroup@Strangle@sr@@IABQAU123@AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@@Z
// INLINE: 0086a680 ??$_Unchecked_uninitialized_move@PAPAUGroup@Strangle@sr@@PAPAU123@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@stdext@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@@Z
// INLINE: 0086a6b0 ??$unchecked_uninitialized_copy@PAPAUGroup@Strangle@sr@@PAPAU123@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@stdext@@YAPAPAUGroup@Strangle@sr@@PAPAU123@00AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@@Z
// INLINE: 0086a6e0 ?construct@?$HeapAllocator@PAUGroup@Strangle@sr@@@@QAEXPAPAUGroup@Strangle@sr@@ABQAU234@@Z
// INLINE: 0086a710 ??D?$_Vector_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QBEAAPAVObject@sr@@XZ
// INLINE: 0086a720 ??E?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0086ab10 ?begin@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0086ab20 ?end@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0086ab30 ??D?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QBEAAPAUCrystal@Strangle@sr@@XZ
// INLINE: 0086ab40 ??E?$_Const_iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0086ab50 ?front@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEAAPAUGroup@Strangle@sr@@XZ
// INLINE: 0086ab70 ?_Tidy@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@IAEXXZ
// INLINE: 0086ab90 ?begin@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBE?AV?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@XZ
// INLINE: 0086aba0 ?end@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBE?AV?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@XZ
// INLINE: 0086abb0 ??E?$_Iterator@$0A@@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 0086abc0 ?begin@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@XZ
// INLINE: 0086abd0 ?end@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@XZ
// INLINE: 0086abe0 ?_Destroy@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEXPAPAUGroup@Strangle@sr@@0@Z
// INLINE: 0086abf0 ?_Tidy@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEXXZ
// INLINE: 0086ac40 ?_Incsize@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@IAEXI@Z
// INLINE: 0086ace0 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@I@Z
// INLINE: 0086ad30 ??H?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 0086ad50 ?_Destroy@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@IAEXPAPAVObject@sr@@0@Z
// INLINE: 0086ad60 ?allocate@?$HeapAllocator@PAUGroup@Strangle@sr@@@@QAEPAPAUGroup@Strangle@sr@@I@Z
// INLINE: 0086adb0 ??H?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 0086add0 ??$_Copy_backward_opt@PAPAVObject@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVObject@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086ae00 ??$_Unchecked_move_backward@PAPAVObject@sr@@PAPAV12@@stdext@@YAPAPAVObject@sr@@PAPAV12@00@Z
// INLINE: 0086ae30 ??$_Fill_n@PAPAUGroup@Strangle@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUGroup@Strangle@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086ae60 ??$unchecked_fill_n@PAPAUGroup@Strangle@sr@@IPAU123@@stdext@@YAXPAPAUGroup@Strangle@sr@@IABQAU123@@Z
// INLINE: 0086ae90 ??$_Uninit_move@PAPAVObject@sr@@PAPAV12@V?$HeapAllocator@PAVObject@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVObject@sr@@PAPAV12@00AAV?$HeapAllocator@PAVObject@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086aec0 ??$_Uninit_copy@PAPAVObject@sr@@PAPAV12@V?$HeapAllocator@PAVObject@sr@@@@@std@@YAPAPAVObject@sr@@PAPAV12@00AAV?$HeapAllocator@PAVObject@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086aef0 ??$_Uninit_copy@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@PAPAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@YAPAPAUGroup@Strangle@sr@@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@0@0PAPAU123@AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086af20 ?erase@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 0086af90 ??1?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE@XZ
// INLINE: 0086afd0 ?_Buynode@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@XZ
// INLINE: 0086b030 ?erase@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@V32@0@Z
// INLINE: 0086b0d0 ?_Buynode@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@2@PAU342@0ABQAUCrystal@Strangle@sr@@@Z
// INLINE: 0086b140 ?erase@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@V32@@Z
// INLINE: 0086b180 ?_Buy@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAE_NI@Z
// INLINE: 0086b1d0 ?_Tidy@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@IAEXXZ
// INLINE: 0086b200 ?erase@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@2@V32@0@Z
// INLINE: 0086b250 ??$_Uninit_fill_n@PAPAVObject@sr@@IPAV12@V?$HeapAllocator@PAVObject@sr@@@@@std@@YAXPAPAVObject@sr@@IABQAV12@AAV?$HeapAllocator@PAVObject@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086b280 ??$unchecked_uninitialized_fill_n@PAPAVObject@sr@@IPAV12@V?$HeapAllocator@PAVObject@sr@@@@@stdext@@YAXPAPAVObject@sr@@IABQAV12@AAV?$HeapAllocator@PAVObject@sr@@@@@Z
// INLINE: 0086b2b0 ??$_Unchecked_uninitialized_move@PAPAVObject@sr@@PAPAV12@V?$HeapAllocator@PAVObject@sr@@@@@stdext@@YAPAPAVObject@sr@@PAPAV12@00AAV?$HeapAllocator@PAVObject@sr@@@@@Z
// INLINE: 0086b2e0 ??$unchecked_uninitialized_copy@PAPAVObject@sr@@PAPAV12@V?$HeapAllocator@PAVObject@sr@@@@@stdext@@YAPAPAVObject@sr@@PAPAV12@00AAV?$HeapAllocator@PAVObject@sr@@@@@Z
// INLINE: 0086b310 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@PAPAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@stdext@@YAPAPAUGroup@Strangle@sr@@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@0PAPAU123@AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@@Z
// INLINE: 0086b4e0 ??0?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE@XZ
// INLINE: 0086b500 ??1?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAE@XZ
// INLINE: 0086b520 ??0?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE@XZ
// INLINE: 0086b530 ?clear@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEXXZ
// INLINE: 0086b570 ?_Insert@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUCrystal@Strangle@sr@@@Z
// INLINE: 0086b5b0 ??0?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAE@XZ
// INLINE: 0086b5c0 ??1?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAE@XZ
// INLINE: 0086b630 ??$_Fill_n@PAPAVObject@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVObject@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086b660 ??$unchecked_fill_n@PAPAVObject@sr@@IPAV12@@stdext@@YAXPAPAVObject@sr@@IABQAV12@@Z
// INLINE: 0086b690 ??$_Umove@PAPAUGroup@Strangle@sr@@@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEPAPAUGroup@Strangle@sr@@PAPAU234@00@Z
// INLINE: 0086b6d0 ??$_Ucopy@PAPAUGroup@Strangle@sr@@@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEPAPAUGroup@Strangle@sr@@PAPAU234@00@Z
// INLINE: 0086b710 ??$_Uninit_move@V?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@PAPAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAUGroup@Strangle@sr@@V?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@0@0PAPAU123@AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0086b7e0 ?push_back@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAEXABQAUCrystal@Strangle@sr@@@Z
// INLINE: 0086b8b0 ?_Ufill@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEPAPAUGroup@Strangle@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 0086b8e0 ?_Ufill@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@IAEPAPAVObject@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 0086bad0 ?_Insert_n@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEXV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@IABQAUGroup@Strangle@sr@@@Z
// INLINE: 0086bc90 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@PAPAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@stdext@@YAPAPAUGroup@Strangle@sr@@V?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@0PAPAU123@AAV?$HeapAllocator@PAUGroup@Strangle@sr@@@@@Z
// INLINE: 0086bf70 ?insert@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@2@V32@ABQAUGroup@Strangle@sr@@@Z
// INLINE: 0086bfc0 ?resize@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEXIPAUGroup@Strangle@sr@@@Z
// INLINE: 0086c030 ?insert@?$vector@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVObject@sr@@V?$HeapAllocator@PAVObject@sr@@@@@2@V32@ABQAVObject@sr@@@Z
// INLINE: 0086c080 ??$_Ucopy@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@IAEPAPAUGroup@Strangle@sr@@V?$_Vector_const_iterator@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@1@0PAPAU234@@Z
// INLINE: 0086c5d0 ?push_back@?$vector@PAUGroup@Strangle@sr@@V?$HeapAllocator@PAUGroup@Strangle@sr@@@@@std@@QAEXABQAUGroup@Strangle@sr@@@Z
// INLINE: 0086c620 ?resize@?$list@PAUCrystal@Strangle@sr@@V?$HeapAllocator@PAUCrystal@Strangle@sr@@@@@std@@QAEXI@Z
// INSTANTIATE: template class std::list<sr::Strangle::Crystal*, HeapAllocator<sr::Strangle::Crystal*> >;
// INSTANTIATE: template class std::vector<sr::Strangle::Group*, HeapAllocator<sr::Strangle::Group*> >;
// INSTANTIATE: template class std::vector<sr::Object*, HeapAllocator<sr::Object*> >;
