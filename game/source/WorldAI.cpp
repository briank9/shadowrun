// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WorldAI.cpp - the name comes from the class name gaia::WorldAI.
// The AI of the world. The functions are at 0x005bb1c0-0x005bd76b in the exe.
#include "WorldAI.h"
#include "AdeptJointElement.h"
#include "Application.h"
#include "Collidable.h"
#include "CollidableModel.h"
#include "ErrorList.h"
#include "GaiaMission.h"
#include "GaiaWorld.h"
#include "GaiaWorldModel.h"
#include "GameAssert.h"
#include "Havok.h"
#include "NamedObjects.h"
#include "NodeHandle.h"
#include "ReceiverMessage.h"
#include "ResourceManager.h"
#include "RigidBodyGlue.h"
#include "SkeletonGlue.h"
#include "Stream.h"
#include "Transform.h"
#include "TriggerList.h"
#include "UserConstants.h"
#include "World.h"

namespace PCNetwork { class GameConnection; }
extern PCNetwork::GameConnection* g_networkGame;                       // 0x0153b258
extern unsigned short g_ignoredFilterLayer;                            // 0x01279bf4  the name is a guess

static inline void SetScaledSum(Vec3& out, const Vec3& a, const Vec3& b, float factor)
{
    out.x = (a.x + b.x) * factor;
    out.y = (a.y + b.y) * factor;
    out.z = (a.z + b.z) * factor;
}

static inline void SetDifference(Vec3& out, const Vec3& a, const Vec3& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
}

static inline float GetLengthSquared(const Vec3& v)
{
    double sum = (double)v.y * v.y;
    sum += (double)v.x * v.x;
    sum += (double)v.z * v.z;
    return (float)sum;
}

// The upright box as a turned one that has no turn.
// FUNCTION: 005bb750 ?SetAround@OrientedBox@@QAEAAU1@ABUBox@@@Z
OrientedBox& OrientedBox::SetAround(const Box& box)
{
    rotation = Transform::NoRotation();
    SetScaledSum(center, box.max, box.min, g_half);
    SetDifference(extent, box.max, center);
    radius = sqrtf(GetLengthSquared(extent));
    return *this;
}

namespace gaia
{
Adept::ReceiverClassData* WorldAI::s_class;
WorldAI* g_worldAI;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2cf30
// The numbers and names are those of AICoreObject.
static const Adept::ReceiverClassData::MessageEntry s_messages[] =     // 0x010f3d34
{
    { 8, "objectCreated", (Adept::ReceiverClassData::MessageHandler)&WorldAI::OnObjectCreated },
    { 27, "treeCreated", (Adept::ReceiverClassData::MessageHandler)&WorldAI::OnTreeCreated },
    { 28, "amGrenadeCreated", (Adept::ReceiverClassData::MessageHandler)&WorldAI::OnAmGrenadeCreated },
    { 29, "strangleCreated", (Adept::ReceiverClassData::MessageHandler)&WorldAI::OnStrangleCreated },
    { 9, "objectDestroyed", (Adept::ReceiverClassData::MessageHandler)&WorldAI::OnObjectDestroyed },
};

float GetWeightedDistanceSquared(const Vec3& a, const Vec3& b);        // 0x005cd700

// The object behind the number in a message, 0 when it is gone.
static inline Node* GetObjectAt(unsigned short index)
{
    ObjectHandle<Node> handle;
    return ((NodeHandle&)handle).SetFromIndex(index);
}

// The lower half of its handle.
static inline unsigned short GetIndex(const Node* object)
{
    return ((const HandleIndex&)((const ObjectWithHandle*)object)->m_handle).m_value;
}

static inline float GetPhysicsTime(Havok::World* world)
{
    g_physicsWorld->GetLock().EnterRead();
    float time = world->GetPhysicsTime();
    g_physicsWorld->GetLock().LeaveRead();
    return time;
}

// FUNCTION: 005bb1c0 ?UnregisterClass@WorldAI@gaia@@SAXXZ
void WorldAI::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs the step of the base class; always returns true.
// FUNCTION: 005bb500 ?Update@WorldAI@gaia@@UAE_NXZ
bool WorldAI::Update()
{
    AI::Update();
    return true;
}

// Returns the time of one of the shared timers of mission scripts by its number.
// FUNCTION: 005bb510 ?GetProperty@WorldAI@gaia@@UAEMHH@Z
float WorldAI::GetProperty(int id, int unknown)
{
    switch (id)
    {
    case kPropertyWorldTimer:
        return (float)m_worldTimer.GetTime();
    case kPropertyTimer1:
        return (float)m_timers[0].GetTime();
    case kPropertyTimer1 + 1:
        return (float)m_timers[1].GetTime();
    case kPropertyTimer1 + 2:
        return (float)m_timers[2].GetTime();
    case kPropertyTimer1 + 3:
        return (float)m_timers[3].GetTime();
    case kPropertyTimer1 + 4:
        return (float)m_timers[4].GetTime();
    case kPropertyTimer1 + 5:
        return (float)m_timers[5].GetTime();
    case kPropertyTimer1 + 6:
        return (float)m_timers[6].GetTime();
    case kPropertyTimer1 + 7:
        return (float)m_timers[7].GetTime();
    }
    return AI::GetProperty(id, unknown);
}

// Finds the number of a value of the mission by its name: timer1 to timer8, worldtimer or coretimer; else asks the encounter.
// FUNCTION: 005bb950 ?GetPropertyId@WorldAI@gaia@@UAEHABVSharedWString@@AAH@Z
int WorldAI::GetPropertyId(const SharedWString& name, int& id)
{
    if (!(name != L"timer1"))
    {
        id = kPropertyTimer1;
        return 0;
    }
    if (!(name != L"timer2"))
    {
        id = kPropertyTimer1 + 1;
        return 0;
    }
    if (!(name != L"timer3"))
    {
        id = kPropertyTimer1 + 2;
        return 0;
    }
    if (!(name != L"timer4"))
    {
        id = kPropertyTimer1 + 3;
        return 0;
    }
    if (!(name != L"timer5"))
    {
        id = kPropertyTimer1 + 4;
        return 0;
    }
    if (!(name != L"timer6"))
    {
        id = kPropertyTimer1 + 5;
        return 0;
    }
    if (!(name != L"timer7"))
    {
        id = kPropertyTimer1 + 6;
        return 0;
    }
    if (!(name != L"timer8"))
    {
        id = kPropertyTimer1 + 7;
        return 0;
    }
    if (!(name != L"worldtimer"))
    {
        id = kPropertyWorldTimer;
        return 0;
    }
    if (!(name != L"coretimer"))
    {
        id = kPropertyWorldTimer;
        return 0;
    }
    return AI::GetPropertyId(name, id);
}

// Finds an encounter by its name; returns null for an empty name.
// FUNCTION: 005bbad0 ?FindEncounter@WorldAI@gaia@@QAEPAVAI@2@ABVSharedWString@@@Z
AI* WorldAI::FindEncounter(const SharedWString& name)
{
    // Nothing uses it, but the exe has its cleaning up.
    SharedWString unused;
    if (name.IsBlank())
        return 0;
    return (AI*)g_namedObjects->Find(name, true);
}

// The timers are only in saved games.
// FUNCTION: 005bbb90 ?Save@WorldAI@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WorldAI::Save(IO::Stream* stream, ErrorList* errors)
{
    AI::Save(stream, errors);
    if (!errors->HasErrors())
    {
        unsigned short count = (unsigned short)m_areas.size();
        IO::WriteValue(stream, count);
        for (AreaOfOperation::Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
            i->LookUp()->SaveWithLength(stream, errors);
        if (g_resourceManager->IsLoadingSavedGame())
        {
            m_worldTimer.Save(stream);
            for (int i = 0; i < kNumTimers; ++i)
                m_timers[i].Save(stream);
        }
        if (g_physicsWorld)
            g_physicsWorld->SetWorldAI(ObjectHandle<Adept::AIInterface>(*this));
    }
}

// Loads the triggers of the level. A network game has none of them.
// FUNCTION: 005bbdc0 ?LoadTriggers@WorldAI@gaia@@AAEXXZ
void WorldAI::LoadTriggers()
{
    ResourceId id = ((const gaiaWorldModel*)g_physicsWorld->GetModel().Get())->GetTriggerList();
    bool isNetworkGame = g_networkGame != 0;
    if (id == g_noResource || isNetworkGame)
        return;
    ErrorList errors;
    TriggerList* list = (TriggerList*)CreateFromFile(id, &errors, (HandlePool)4, TriggerList::s_class);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load or save, check spew log"))
            __debugbreak();
    }
    m_triggers.ReleaseAll();
    list->MoveTo(m_triggers);
    list->Release();
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        trigger->SetOwner(this);
        if (!trigger->GetScriptName().IsBlank())
        {
            SharedWString name;
            name = *GetName();
            name += L"\\";
            name += trigger->GetScriptName().GetText();
            g_namedObjects->Rename((Adept::Receiver*)trigger, name);
        }
    }
}

// Tells whether a Tree of Life stands in an area or near it.
// FUNCTION: 005bc090 ?IsTreeNear@WorldAI@gaia@@QAE_NPAVAreaOfOperation@2@@Z
bool WorldAI::IsTreeNear(AreaOfOperation* area)
{
    ObjectList<Havok::Collidable>::Iterator i(m_trees);
    while (Havok::Collidable* tree = i.Get())
    {
        ++i;
        Vec3 place = tree->Vf49((Elemental::Element*)tree->GetElementHandle().LookUp()).position;
        if (area)
        {
            if (((gaiaMission*)g_mission)->FindAreaAt(place, 0.0f, 0) == area)
                return true;
            if (GetWeightedDistanceSquared(place, area->GetFirstCenter()) < 900.0)
                return true;
        }
    }
    return false;
}

// Tells whether an anti-magic grenade lies in an area.
// FUNCTION: 005bc1c0 ?IsAmGrenadeInArea@WorldAI@gaia@@QAE_NPAVAreaOfOperation@2@@Z
bool WorldAI::IsAmGrenadeInArea(AreaOfOperation* area)
{
    ObjectList<Havok::Collidable>::Iterator i(m_amGrenades);
    while (Havok::Collidable* grenade = i.Get())
    {
        ++i;
        const Matrix4x3& transform = grenade->Vf49((Elemental::Element*)grenade->GetElementHandle().LookUp());
        if (((gaiaMission*)g_mission)->FindAreaAt(transform.position, 0.0f, 0) == area)
            return true;
    }
    return false;
}

// Tells whether a strangle crystal stands in an area.
// FUNCTION: 005bc290 ?IsStrangleInArea@WorldAI@gaia@@QAE_NPAVAreaOfOperation@2@@Z
bool WorldAI::IsStrangleInArea(AreaOfOperation* area)
{
    ObjectList<Havok::Collidable>::Iterator i(m_strangles);
    while (Havok::Collidable* crystal = i.Get())
    {
        ++i;
        const Matrix4x3& transform = crystal->Vf49((Elemental::Element*)crystal->GetElementHandle().LookUp());
        if (((gaiaMission*)g_mission)->FindAreaAt(transform.position, 0.0f, 0) == area)
            return true;
    }
    return false;
}

// Tells whether an object is one of the noted strangle crystals.
// FUNCTION: 005bc360 ?IsKnownStrangle@WorldAI@gaia@@QAE_NPBVCollidable@Havok@@@Z
bool WorldAI::IsKnownStrangle(const Havok::Collidable* object)
{
    ObjectList<Havok::Collidable>::Iterator i(m_strangles);
    while (Havok::Collidable* crystal = i.Get())
    {
        ++i;
        if (crystal == object)
            return true;
    }
    return false;
}

// FUNCTION: 005bc450 ??1WorldAI@gaia@@UAE@XZ
// FUNCTION: 005bca40 ??_GWorldAI@gaia@@UAEPAXI@Z
WorldAI::~WorldAI()
{
    if (g_physicsWorld)
        g_physicsWorld->SetWorldAI(ObjectHandle<Adept::AIInterface>());
    g_worldAI = 0;
    delete m_map;
    for (AreaOfOperation::Areas::iterator i = m_areas.begin(); i != m_areas.end(); ++i)
        i->LookUp()->Release();
    m_areas.clear();
}

// FUNCTION: 005bc6b0 ?SetProperty@WorldAI@gaia@@UAEXHMH@Z
void WorldAI::SetProperty(int id, float value, int variable) {}

// FUNCTION: 005bc6c0 ?Vf41@WorldAI@gaia@@UAEXHH@Z
void WorldAI::Vf41(int unknown1, int unknown2) {}

// Hears that an object was destroyed and takes it out of the obstacles for the path search.
// FUNCTION: 005bc6d0 ?OnObjectDestroyed@WorldAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void WorldAI::OnObjectDestroyed(const Adept::ReceiverMessage* message)
{
    m_fixedObstacles.Remove(((const Adept::ReceiverDataMessageOf<unsigned short>*)message)->GetData());
}

// FUNCTION: 005bc810 ??0WorldAI@gaia@@QAE@PAVClassData@@@Z
WorldAI::WorldAI(ClassData* classData) : AI(classData)
{
    g_worldAI = this;
    m_ownName = L"worldai";
    m_map = new AIMap;
    m_isPaused = false;
    m_stepsOnce = false;
    Listen(8, s_class);
    Listen(27, s_class);
    Listen(28, s_class);
    Listen(29, s_class);
    if (g_physicsWorld)
        g_physicsWorld->SetWorldAI(ObjectHandle<Adept::AIInterface>(*this));
}

// Hears that an object was created and notes it as a possible obstacle.
// FUNCTION: 005bca70 ?OnObjectCreated@WorldAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void WorldAI::OnObjectCreated(const Adept::ReceiverMessage* message)
{
    Node* object = GetObjectAt(((const Adept::ReceiverDataMessageOf<unsigned short>*)message)->GetData());
    if (object && object->IsA(Havok::Collidable::s_class))
        m_objects += (Havok::Collidable*)object;
}

// Hears that a Tree of Life was created and notes it.
// FUNCTION: 005bcac0 ?OnTreeCreated@WorldAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void WorldAI::OnTreeCreated(const Adept::ReceiverMessage* message)
{
    Node* object = GetObjectAt(((const Adept::ReceiverDataMessageOf<unsigned short>*)message)->GetData());
    if (object && object->IsA(Havok::Collidable::s_class))
        m_trees += (Havok::Collidable*)object;
}

// Hears that an anti-magic grenade was created and notes it.
// FUNCTION: 005bcb10 ?OnAmGrenadeCreated@WorldAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void WorldAI::OnAmGrenadeCreated(const Adept::ReceiverMessage* message)
{
    Node* object = GetObjectAt(((const Adept::ReceiverDataMessageOf<unsigned short>*)message)->GetData());
    if (object && object->IsA(Havok::Collidable::s_class))
        m_amGrenades += (Havok::Collidable*)object;
}

// Hears that a strangle crystal was created and notes it.
// FUNCTION: 005bcb60 ?OnStrangleCreated@WorldAI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void WorldAI::OnStrangleCreated(const Adept::ReceiverMessage* message)
{
    Node* object = GetObjectAt(((const Adept::ReceiverDataMessageOf<unsigned short>*)message)->GetData());
    if (object && object->IsA(Havok::Collidable::s_class))
        m_strangles += (Havok::Collidable*)object;
}

// FUNCTION: 005bcbb0 ?Create@WorldAI@gaia@@SAPAXW4HandlePool@@@Z
void* WorldAI::Create(HandlePool pool) { return new (pool) WorldAI(s_class); }

// FUNCTION: 005bcbe0 ?RegisterClass@WorldAI@gaia@@SAXXZ
void WorldAI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::WorldAI", AI::s_class, kClassGroupGaia, 8, 0, s_versions, Create, 5, s_messages);
}

// FUNCTION: 005bcce0 ?Load@WorldAI@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WorldAI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AI::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        unsigned short count = 0;
        IO::ReadValue(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList areaErrors;
            AreaOfOperation* area = (AreaOfOperation*)CreateFromStream(stream, &areaErrors, (HandlePool)4, AreaOfOperation::s_class);
            if (areaErrors.HasErrors())
            {
                areaErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_areas.push_back(ObjectHandle<AreaOfOperation>(area));
            SharedWString name;
            name = L"worldai\\";
            name += area->GetName()->GetText();
            g_namedObjects->Rename((Adept::Receiver*)area, name);
        }
        if (g_resourceManager->IsLoadingSavedGame())
        {
            m_worldTimer.Load(stream);
            for (int i = 0; i < kNumTimers; ++i)
                m_timers[i].Load(stream);
        }
        if (g_namedObjects)
            g_namedObjects->Rename(this, L"worldai");
    }
}

// Lets a paused AI think for one step when that was asked for. After a restart it loads the triggers again. Then it goes through all
// loose objects: those that lie still for good are put into the map, the ones that can move become obstacles for this step.
// FUNCTION: 005bcfa0 ?PrepareStep@WorldAI@gaia@@UAEXXZ
void WorldAI::PrepareStep()
{
    if (m_stepsOnce == true)
    {
        if (m_isPaused == false)
        {
            m_stepsOnce = false;
            m_isPaused = true;
        }
        else if (m_isPaused == true)
        {
            m_isPaused = false;
        }
    }
    if (m_isStartDue)
    {
        ResetTurns();
        LoadTriggers();
        m_worldTimer.Start();
    }
    if (m_isPaused)
        return;
    ((gaiaWorld*)g_physicsWorld)->Vf57();
    m_movingObstacles.Clear();
    ObjectList<Havok::Collidable> done;
    ObjectList<Havok::Collidable>::Iterator i(m_objects);
    float time = GetPhysicsTime(g_physicsWorld);
    while (Havok::Collidable* object = i.Get())
    {
        ++i;
        if (object->IsLoose())
            continue;
        if (((const NodeHandle&)object->GetAI()).GetIndex() != 0)
        {
            done += object;
            continue;
        }
        Adept::RootJointElement* element = object->GetElementHandle().LookUp();
        if (element && ((const NodeHandle&)object->GetGlueHandle()).GetIndex() != 0)
        {
            const OrientedBox& bounds = (const OrientedBox&)element->GetWorldBounds();
            Havok::Glue* glue = object->GetGlueHandle().Get();
            if (bounds.radius < 0.2f || (object->GetParent() && object->GetParent() != g_physicsWorld)
                || glue->GetFilterLayer() == g_ignoredFilterLayer)
            {
                done += object;
            }
            else if (glue->IsA(Havok::RigidBodyGlue::s_class))
            {
                Havok::RigidBodyGlue* rigid = (Havok::RigidBodyGlue*)object->GetGlueHandle().Get();
                if (rigid)
                {
                    if (rigid->IsStatic() || rigid->GetBody()->GetMass() <= 5.0f
                        || rigid->GetBody()->GetMotion().GetType() == hkRigidBodyCinfo::kMotionKeyframed)
                    {
                        done += object;
                        hkRigidBody* body = rigid->GetBody();
                        if (body->GetMotion().GetType() == hkRigidBodyCinfo::kMotionKeyframed
                            || (rigid->IsStatic() && g_application->GetUnknown20() > 10))
                        {
                            hkAabb aabb;
                            {
                                Havok::WorldReadLock lock;
                                hkTransform transform;
                                body->ApproximateTransformAt(time, transform);
                                body->GetCollidable().GetShape()->GetAabb(transform, 0.1f, aabb);
                            }
                            Vec3 min, max;
                            Convert(min, aabb.m_min);
                            Convert(max, aabb.m_max);
                            Vec3 low(min.x - 0.7f, min.y, min.z - 0.7f);
                            Vec3 high(max.x + 0.7f, max.y, max.z + 0.7f);
                            OrientedBox box(Box(low, high));
                            AIMap::Cell cell;
                            AIMap::FindCell(box.center, &cell, 0);
                            if (cell.IsValid())
                                m_map->GetData()->GetCellCode(cell);
                            AIMap::PositionInfo position(box, 6, object->GetTeam(), GetIndex(object));
                            m_fixedObstacles.Add(position);
                        }
                    }
                    else
                    {
                        int kind = 3;
                        if (rigid->GetBody()->GetMass() * 2.205f < g_userConstants->m_lightWeight)
                            kind = 2;
                        else if (!(rigid->GetBody()->GetMass() * 2.205f < g_userConstants->m_mediumWeight)
                                 && rigid->GetBody()->GetMass() * 2.205f < g_userConstants->m_heavyWeight)
                            kind = 6;
                        AIMap::PositionInfo position(bounds, kind, object->GetTeam(), GetIndex(object));
                        m_movingObstacles.Add(position);
                    }
                }
            }
            else if (glue->IsA(Havok::SkeletonGlue::s_class))
            {
                Havok::SkeletonGlue* skeleton = (Havok::SkeletonGlue*)object->GetGlueHandle().Get();
                if (skeleton && skeleton->GetNumBodies() && skeleton->GetBodies()[0]->GetMass() != 0.0f)
                {
                    int kind = 3;
                    if (skeleton->GetBodies()[0]->GetMass() > 0.0f)
                    {
                        if (skeleton->GetBodies()[0]->GetMass() * 2.205f < g_userConstants->m_lightWeight)
                            kind = 2;
                        else if (!(skeleton->GetBodies()[0]->GetMass() * 2.205f < g_userConstants->m_mediumWeight)
                                 && skeleton->GetBodies()[0]->GetMass() * 2.205f < g_userConstants->m_heavyWeight)
                            kind = 6;
                    }
                    AIMap::PositionInfo position(bounds, kind, object->GetTeam(), GetIndex(object));
                    m_movingObstacles.Add(position);
                }
                else
                {
                    done += object;
                }
            }
            else
            {
                done += object;
            }
        }
        else if (object->IsA(Havok::Collidable::s_class))
        {
            const Havok::CollidableModel* model = object->GetCollidableModel();
            if (model && !model->m_body.m_value)
                done += object;
        }
        else
        {
            done += object;
        }
    }
    ObjectList<Havok::Collidable>::Iterator j(done);
    while (Havok::Collidable* object = j.Get())
    {
        ++j;
        m_objects -= object;
    }
    AI::PrepareStep();
}
}
// INLINE: 005bb370 ??_9WorldAI@gaia@@$BGM@AE
// INLINE: 005bb380 ??_9WorldAI@gaia@@$BHA@AE
// INLINE: 005bb390 ??_9WorldAI@gaia@@$BGE@AE
// INLINE: 005bb3a0 ??_9WorldAI@gaia@@$BHE@AE
// INLINE: 005bb3b0 ??_9WorldAI@gaia@@$BGI@AE
// INLINE: 005bb410 ?GetMass@hkEntity@@QBEMXZ
// INLINE: 005bb430 ?GetObject@PositionInfo@AIMap@gaia@@QBEGXZ
// INLINE: 005bb470 ?IsPaused@WorldAI@gaia@@QBE_NXZ
// INLINE: 005bbcf0 ?erase@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@2@V32@@Z
// INLINE: 005bbd50 ?erase@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@2@V32@0@Z
// INLINE: 005bc7c0 ??Y?$ObjectList@VCollidable@Havok@@@@QAEAAV0@PBVCollidable@Havok@@@Z
