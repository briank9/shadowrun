// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// World.cpp - the name is ours, the exe does not give the original one away.
// The physics world of the game: loading, rays, and the objects that are updated with each step. The functions are at
// 0x0060e010-0x00610869 in the exe.
// CHECKED ELSEWHERE: 0047ac00 (cl only writes it where a Lock is deleted, in Thread.cpp)
#include "World.h"
#include "AdeptWorldRayCaster.h"
#include "CharacterPhantomCollector.h"
#include "CharacterPhantomGlue.h"
#include "Collidable.h"
#include "DecalQueue.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Glue.h"
#include "Havok.h"
#include "RayCaster.h"
#include "ShapeNote.h"
#include "ShapeProbe.h"
#include "Thread.h"
#include "Application.h"
#include "ViewCamera.h"
#include "WorkQueue.h"
#include "Havok/hkCharacterProxy.h"
#include "Havok/hkCharacterState.h"
#include "Havok/hkDebugDisplay.h"
#include "Havok/hkPhantom.h"
#include "Havok/hkWorld.h"

extern float g_gravity;                                                // 0x010f41b0  9.8
extern float g_collisionTolerance;                                     // 0x010f41c0  0.1

namespace Havok
{
Adept::EntityClassData* World::s_class;

// This class and its base class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f304bc

// FUNCTION: 0060e020 ?UnregisterClass@World@Havok@@SAXXZ
void World::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// One step of the physics, for the helper threads. The threads get the same job.
struct StepJob
{
    hkWorld*     m_world;                                              // +0x00
    float        m_time;                                               // +0x04
    hkSemaphore* m_stepStarted;                                        // +0x08
    int          m_numThreads;                                         // +0x0c
};

// Probably: takes part in one step of the physics engine as a helper thread.
// FUNCTION: 0060e050 ?RunStepJob@Havok@@YAXPAUStepJob@1@@Z
void RunStepJob(StepJob* job)
{
    hkWorld* world = job->m_world;
    int threadToken = world->GetThreadToken();
    if (threadToken == 0)
    {
        world->BeginStep(job->m_time);
        job->m_stepStarted->Release(job->m_numThreads);
    }
    job->m_stepStarted->Wait();
    world->ProcessStep(threadToken);
    if (threadToken == 0)
        world->EndStep();
}

// Casts a ray through the physics world and tells the ray object that it is done.
// FUNCTION: 0060e6d0 ?CastRay@World@Havok@@QAE_NAAVBaseRayCaster@2@@Z
bool World::CastRay(BaseRayCaster& caster)
{
    AdeptWorldRayCaster worldCaster;
    worldCaster.CastRay(*m_hkWorld->GetBroadPhase(), caster.GetRay(), m_hkWorld->GetCollisionFilter(), 0, *caster.GetCollector());
    return caster.HasHit();
}

// Casts a ray through the physics world when both ends lie inside it.
// FUNCTION: 0060e760 ?CastRayInPhantom@World@Havok@@QAE_NAAVBaseRayCaster@2@AAVhkAabbPhantom@@@Z
bool World::CastRayInPhantom(BaseRayCaster& caster, hkAabbPhantom& phantom)
{
    AdeptWorldRayCaster worldCaster;                                   // not used, but the exe makes one
    const hkAabb& box = phantom.GetAabb();
    if (box.ContainsPoint(caster.GetRay().m_from) && box.ContainsPoint(caster.GetRay().m_to))
    {
        phantom.CastRay(caster.GetRay(), *caster.GetCollector());
        return caster.HasHit();
    }
    return false;
}

// Casts a batch of rays through the physics world with the game version of the ray caster.
// FUNCTION: 0060ea00 ?CastRays@World@Havok@@QAEXAAVBaseGroupRayCaster@2@@Z
void World::CastRays(BaseGroupRayCaster& caster)
{
    AdeptWorldRayCaster worldCaster;
    const hkCollisionFilter* filter = m_hkWorld->GetCollisionFilter();
    int numRays = caster.GetNumRays();
    const hkBroadPhase* broadPhase = m_hkWorld->GetBroadPhase();
    worldCaster.CastRayGroup(*broadPhase, caster.GetRays(), numRays, filter, caster.GetCollectors(), caster.GetCollectorStride());
}

// Tells whether a shape touches any body: puts it into the physics world for a moment.
// FUNCTION: 0060eaa0 ?IsShapeTouching@World@Havok@@QAE_NAAUShapeProbe@2@@Z
bool World::IsShapeTouching(ShapeProbe& probe)
{
    m_hkWorld->AddPhantom(probe.m_phantom);
    probe.m_phantom->GetPenetrations(probe.m_collector);
    m_hkWorld->RemovePhantom(probe.m_phantom);
    if (probe.m_collector.GetHits().GetSize() != 0)
        return true;
    return false;
}

// FUNCTION: 0060ec10 ??1World@Havok@@UAE@XZ
World::~World()
{
    m_objects.ReleaseAll();
    Adept::Cell* cell = m_mainCell.LookUp();
    if (cell)
        cell->Release();
    cell = m_secondCell.LookUp();
    if (cell)
        cell->Release();
    m_lock.EnterWrite();
    if (m_unknown15C)
        m_unknown15C->RemoveReference();
    if (m_unknown160)
        m_unknown160->RemoveReference();
    if (m_hkWorld)
        m_hkWorld->RemoveReference();
    m_hkWorld = 0;
}

// FUNCTION: 0060ede0 ?Vf50@World@Havok@@UAEXXZ
void World::Vf50() {}

// FUNCTION: 0060edf0 ?ReleaseAIObjects@World@Havok@@UAEXXZ
void World::ReleaseAIObjects() {}

// Loads a game world and, when the load had no errors, creates its Havok physics world with the game's gravity and registers the
// collision agents.
// FUNCTION: 0060ee00 ?Load@World@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void World::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::World::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        hkWorldCinfo info;
        info.m_gravity.Set(0.0f, -g_gravity, 0.0f);
        info.m_collisionTolerance = g_collisionTolerance;
        info.SetBroadPhaseWorldSize(2000.0f);
        info.m_simulationType = hkWorldCinfo::kSimulationMultithreaded;
        info.m_borderBehaviour = hkWorldCinfo::kBorderRemoveObjects;
        info.m_contactRestingVelocity = 0.2f;
        info.SetupSolverInfo(hkWorldCinfo::kSolver8Iterations);
        m_hkWorld = new hkWorld(info);
        m_lock.EnterWrite();
        hkAgentRegisterUtil::RegisterAllAgents(m_hkWorld->GetCollisionDispatcher());
        m_lock.LeaveWrite();
    }
}

// Makes an object the chosen one of the physics world: tells the old one and the new one with virtual function 37.
// FUNCTION: 0060ef70 ?SetMainCell@World@Havok@@UAEXPAVCell@Adept@@@Z
void World::SetMainCell(Adept::Cell* cell)
{
    if (cell)
    {
        Adept::Cell* old = m_mainCell.Get();
        if (old != cell)
        {
            if (old)
                old->SetState(Adept::Cell::kStateOff);
            m_mainCell = cell;
            cell->SetState(Adept::Cell::kStateOn);
        }
    }
}

// The object no longer wants to be updated before each step of the physics.
// FUNCTION: 0060efc0 ?RemoveUpdateBeforeStep@World@Havok@@QAEXPBVEntity@Adept@@PAVGlue@2@@Z
void World::RemoveUpdateBeforeStep(const Adept::Entity* object, Glue* glue)
{
    m_updateBeforeStep -= object;
    glue->m_isUpdatedBeforeStep = false;
}

// The object no longer wants to be updated after each step of the physics.
// FUNCTION: 0060efe0 ?RemoveUpdateAfterStep@World@Havok@@QAEXPBVEntity@Adept@@PAVGlue@2@@Z
void World::RemoveUpdateAfterStep(const Adept::Entity* object, Glue* glue)
{
    m_updateAfterStep -= object;
    glue->m_isUpdatedAfterStep = false;
}

// Casts a group of rays through the physics world in one go.
// FUNCTION: 0060f000 ?CastRaysFromSinglePoint@World@Havok@@QAEXAAVBaseGroupRayCaster@2@@Z
void World::CastRaysFromSinglePoint(BaseGroupRayCaster& caster)
{
    const Ray* rays = caster.GetRays();
    hkWorld* world = m_hkWorld;
    hkBroadPhase* broadPhase = world->GetBroadPhase();
    int numRays = caster.GetNumRays();

    // The broad phase only has to look at the box around all rays.
    hkAabb box;
    box.m_min.SetMin(rays->m_from, rays->m_to);
    box.m_max.SetMax(rays->m_from, rays->m_to);
    const Ray* ray = rays + 1;
    for (int i = numRays - 2; i >= 0; ++ray, --i)
    {
        box.m_min.SetMin(box.m_min, ray->m_to);
        box.m_min.SetMin(box.m_min, ray->m_from);
        box.m_max.SetMax(box.m_max, ray->m_to);
        box.m_max.SetMax(box.m_max, ray->m_from);
    }
    int cacheSize = broadPhase->GetAabbCacheSize();
    hkBroadPhaseAabbCache* cache = (hkBroadPhaseAabbCache*)hkThreadMemory::GetInstance().AllocateStack(cacheSize);
    broadPhase->CalculateAabbCache(box, cache);

    AdeptWorldRayCaster worldCaster;
    const hkCollisionFilter* filter = m_hkWorld->GetCollisionFilter();
    worldCaster.CastRaysFromSinglePoint(*broadPhase, rays, numRays, filter, cache, caster.GetCollectors(), caster.GetCollectorStride());
    hkThreadMemory::GetInstance().FreeStack(cache);
}

// Casts a ray through the physics world and returns the nearest hit: point, surface direction and body.
// FUNCTION: 0060f420 ?CastRayClosest@World@Havok@@QAE_NGGABUVec3@@0PAU3@PAPAVCollidable@2@1PAHPAUMaterialId@@@Z
bool World::CastRayClosest(unsigned short layer, unsigned short group, const Vec3& from, const Vec3& to, Vec3* point,
                           Collidable** object, Vec3* normal, int* bone, MaterialId* material)
{
    hkVector4 hkFrom;
    Convert(hkFrom, from);
    hkVector4 hkTo;
    Convert(hkTo, to);
    RayCaster caster(layer, group, hkFrom, hkTo);
    bool hasHit;
    if (CastRay(caster))
    {
        hasHit = true;
        if (point)
            caster.GetHitPoint(*point);
        if (normal)
            caster.GetHitNormal(*normal);
        if (object)
            *object = caster.GetHitObject();
        if (bone)
        {
            hkWorldObject* body = caster.GetHitWorldObject();
            if (body->HasProperty(kPropertyBone))
                *bone = body->GetProperty(kPropertyBone).GetInt();
            else
                *bone = -1;
        }
        if (material)
            *material = caster.GetHitMaterial();
    }
    else
    {
        hasHit = false;
        if (object)
            *object = 0;
        if (point)
            *point = to;
        if (bone)
            *bone = -1;
    }
    return hasHit;
}

// Saves a shape that only reports contacts: its number and collision filter.
// FUNCTION: 0060f5a0 ?SaveShapePhantom@Havok@@YAXAAVStream@IO@@ABVhkSimpleShapePhantom@@@Z
void SaveShapePhantom(IO::Stream& stream, const hkSimpleShapePhantom& phantom)
{
    const hkCollidable& collidable = phantom.GetCollidable();
    unsigned layer = hkGroupFilter::GetLayer(collidable.GetCollisionFilterInfo());
    IO::Write(&stream, layer);
    const hkShape* shape = collidable.GetShape();
    if (shape)
    {
        const ShapeNote& note = *Havok_GetShapeNote(shape);
        IO::Write(&stream, note.GetId());
    }
    else
        IO::Write(&stream, g_noResource);
}

// Loads a shape that only reports contacts and creates it.
// FUNCTION: 0060f610 ?LoadShapePhantom@Havok@@YAPAVhkSimpleShapePhantom@@GPAVStream@IO@@PAVErrorList@@@Z
hkSimpleShapePhantom* LoadShapePhantom(unsigned short group, IO::Stream* stream, ErrorList*)
{
    unsigned layer;
    IO::Read(stream, layer);
    unsigned filterInfo = (group << 16) | layer;
    ResourceId id;
    IO::Read(stream, id);
    hkShape* shape = 0;
    if (id != g_noResource)
        shape = Havok_GetShape(id, true, false);
    hkTransform transform;
    transform.SetIdentity();
    return new hkSimpleShapePhantom(shape, transform, filterInfo);
}

// Saves a box that only reports contacts: its size and collision filter.
// FUNCTION: 0060f760 ?SaveBoxPhantom@Havok@@YAXPAVStream@IO@@ABVhkAabbPhantom@@@Z
void SaveBoxPhantom(IO::Stream* stream, const hkAabbPhantom& phantom)
{
    Box box;
    Convert(box, phantom.GetAabb());
    IO::Write(stream, box);
    unsigned layer = hkGroupFilter::GetLayer(phantom.GetCollidable().GetCollisionFilterInfo());
    IO::Write(stream, layer);
}

// Loads a box that only reports contacts and creates it.
// FUNCTION: 0060f7b0 ?LoadBoxPhantom@Havok@@YAPAVhkAabbPhantom@@GPAVStream@IO@@PAVErrorList@@@Z
hkAabbPhantom* LoadBoxPhantom(unsigned short group, IO::Stream* stream, ErrorList*)
{
    Box box;
    IO::Read(stream, box);
    hkAabb hkBox;
    Convert(hkBox, box);
    unsigned layer;
    IO::Read(stream, layer);
    unsigned filterInfo = (group << 16) | layer;
    return new hkAabbPhantom(hkBox, filterInfo);
}

// FUNCTION: 0060f910 ??_GWorld@Havok@@UAEPAXI@Z

// The objects that follow the physics are updated behind the step, all others in front of it.
// FUNCTION: 0060f9a0 ?Step@World@Havok@@UAEXM@Z
void World::Step(float time)
{
    m_lock.EnterWrite();
    ObjectList<Adept::Entity>::Iterator before(m_updateBeforeStep);
    while (Collidable* object = (Collidable*)before.Get())
    {
        ++before;
        object->GetGlueHandle().LookUp()->DriveToObject(object, time);
    }
    ObjectList<Adept::Entity>::Iterator characters(m_characters);
    while (Collidable* object = (Collidable*)characters.Get())
    {
        ++characters;
        CharacterPhantomGlue* glue = (CharacterPhantomGlue*)object->GetGlueHandle().LookUp();
        if (glue && glue->GetUnknown3C() && !glue->IsRagDollActive())
            glue->DriveToObject(object, time);
    }

    // Not used, but the exe fills it.
    const hkStepInfo& step = hkStepInfo(time);
    void* thread = TlsGetValue(g_threadSlot);
    int numThreads = g_mainThread->m_helpers.GetSize() + 1;
    WorkQueue* queue = g_mainThread->m_workQueue;
    StepJob job;
    job.m_world = m_hkWorld;
    job.m_time = time;
    job.m_stepStarted = &m_stepStarted;
    job.m_numThreads = numThreads;
    m_hkWorld->ResetThreadTokens();
    while (numThreads > 0)
    {
        --numThreads;
        queue->Add((WorkQueue::Function)RunStepJob, &job);
    }
    hkVector4 green;
    green.Set(0.0f, 0.5f, 0.0f, 1.0f);
    queue->WaitUntilDone(thread, (unsigned long)-1, green);

    ObjectList<Adept::Entity>::Iterator after(m_updateAfterStep);
    while (Collidable* object = (Collidable*)after.Get())
    {
        ++after;
        object->GetGlueHandle().LookUp()->ReadBack(object);
    }
    ObjectList<Adept::Entity>::Iterator ragDolls(m_characters);
    while (Collidable* object = (Collidable*)ragDolls.Get())
    {
        ++ragDolls;
        ((CharacterPhantomGlue*)object->GetGlueHandle().LookUp())->UpdateRagDoll(object, time);
    }

    // The visual debugger looks from the same place as the player.
    Matrix4x3 camera = ((ViewCamera*)g_application->GetCamera(0).LookUp())->GetPlacement();
    Vec3 position = camera.position;
    Vec3 direction = camera.z;
    Vec3 up = camera.y;
    hkVector4 hkFrom, hkTo, hkUp;
    Convert(hkFrom, position);
    Convert(hkTo, direction);
    Convert(hkUp, up);
    // The same as hkTo.Add(hkFrom), but only this way of writing it gives the order of the exe.
    hkTo.x += hkFrom.x;
    hkTo.y = hkTo.y + hkFrom.y;
    hkTo.z = hkTo.z + hkFrom.z;
    hkTo.w = hkTo.w + hkFrom.w;
    hkDebugDisplay::GetInstance().UpdateCamera(hkFrom, hkTo, hkUp, 1.0f, 1000.0f, 60.0f, "eye");
    LeaveWrite();
}

// Moves all characters by one step.
// FUNCTION: 00610100 ?StepCharacters@Havok@@YAXPAVWorld@1@@Z
void StepCharacters(World* world)
{
    float deltaTime = g_gameClock->GetFrameTime();
    hkStepInfo step;
    step.m_deltaTime = deltaTime;
    step.m_invDeltaTime = 1.0f / deltaTime;
    ObjectList<Adept::Entity>::Iterator it(world->GetCharacters());
    while (Collidable* object = (Collidable*)it.Get())
    {
        ++it;
        CharacterPhantomGlue* glue = (CharacterPhantomGlue*)object->GetGlueHandle().LookUp();
        if (glue)
        {
            hkCharacterProxy* proxy = glue->GetProxy();
            if (!glue->GetUnknown3C())
            {
                hkVector4 velocity;
                Convert(velocity, glue->GetVelocity());
                CharacterPhantomCollector castCollector;
                CharacterPhantomCollector startCollector;
                WorldWriteLock lock;
                proxy->SetLinearVelocity(velocity);
                proxy->Integrate(step, world->GetGravity(), castCollector, startCollector);
            }
            else
            {
                WorldWriteLock lock;
                CharacterPhantomCollector startCollector;
                proxy->RefreshManifold(startCollector);
            }
            Matrix4x3 transform;
            glue->GetObjectTransform(object, transform);
            WorldWriteLock lock;
            glue->DriveRagDoll(transform, object, deltaTime);
        }
    }
}

// FUNCTION: 00610560 ??0World@Havok@@QAE@PAVClassData@@@Z
World::World(ClassData* classData)
    : Adept::World(classData)
    , m_stepStarted(0, 20)
{
    m_hkWorld = 0;
    m_unknown15C = 0;
    m_unknown160 = 0;
}

// Adds an object to the first waiting list of the physics world and marks that the list is in use.
// FUNCTION: 00610650 ?AddUpdateBeforeStep@World@Havok@@QAEXPBVEntity@Adept@@PAVGlue@2@@Z
void World::AddUpdateBeforeStep(const Adept::Entity* object, Glue* glue)
{
    m_updateBeforeStep += object;
    glue->m_isUpdatedBeforeStep = true;
}

// Adds an object to the second waiting list of the physics world and marks that the list is in use.
// FUNCTION: 006106b0 ?AddUpdateAfterStep@World@Havok@@QAEXPBVEntity@Adept@@PAVGlue@2@@Z
void World::AddUpdateAfterStep(const Adept::Entity* object, Glue* glue)
{
    m_updateAfterStep += object;
    glue->m_isUpdatedAfterStep = true;
}

// Creates an object of its class: gets 408 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00610710 ?Create@World@Havok@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* World::Create(HandlePool pool) { return new (pool) World(s_class); }

// Creates an object of its class: gets 408 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00610740 ?CreateAt@World@Havok@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* World::CreateAt(HandleIndex index) { return new (index) World(s_class); }

// FUNCTION: 00610770 ?RegisterClass@World@Havok@@SAXXZ
void World::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"Havok::World", Adept::World::s_class, kClassGroupHavok, 0, 6, s_versions, 0, 0, Create,
                                         CreateAt);
}
}
