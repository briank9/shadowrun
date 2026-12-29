// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWorld.cpp - the name is ours, the exe does not give the original one away.
// The world of Shadowrun: the map, its emitters and which bodies collide. The functions are at 0x008f94e0-0x008fad25 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrWorld.h"
#include "AI.h"
#include "GameAssert.h"
#include "HudRenderer.h"
#include "CollisionFilter.h"
#include "ComponentPlacement.h"
#include "ElementalCamera.h"
#include "EmitterPlacement.h"
#include "ErrorList.h"
#include "OrderFormSrEvent.h"
#include "SimpleMeshModel.h"
#include "BipedModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrLightManager.h"
#include "SrPlayer.h"
#include "SrSectorMapCalls.h"
#include "SrSimpleMesh.h"
#include "SrSpawnCharacter.h"
#include "SrWeapon.h"
#include "NodePool.h"
#include "Stream.h"

// FUNCTION: 008f94e0 ??0CollisionFilter@@QAE@XZ
CollisionFilter::CollisionFilter() {}

namespace sr
{
class srEventModel
{
public:
    static ClassData* s_class;                                         // 0x01957c64
};
}
// Something that Elemental gets when the class is made; what it is, is not known.
extern const void* g_unknown12799C0;                                   // 0x012799c0
extern const int g_unknown10F2DA4[];                                   // 0x010f2da4

namespace sr
{
namespace
{
// Works like Generic::LockGuard. The original surely has only one class and leaves the order to cl.
class WorldLockGuard
{
public:
    WorldLockGuard(Generic::Lock* lock) : m_lock(lock) { lock->Enter(); }
    ~WorldLockGuard() { m_lock->Leave(); }

private:
    Generic::Lock* m_lock;
};
}

Adept::EntityClassData* srWorld::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f5e064

// FUNCTION: 008f9520 ?UnregisterClass@srWorld@sr@@SAXXZ
void srWorld::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Only calls the function of the base class.
// FUNCTION: 008f9550 ?ApplyPlacementMarks@srWorld@sr@@UAEPAVCell@Adept@@PAV34@H@Z
Adept::Cell* srWorld::ApplyPlacementMarks(Adept::Cell* cell, int options) { return gaia::gaiaWorld::ApplyPlacementMarks(cell, options); }

// FUNCTION: 008f95d0 ?Save@srWorld@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srWorld::Save(IO::Stream* stream, ErrorList* errors) { gaia::gaiaWorld::Save(stream, errors); }

// FUNCTION: 008f9630 ?Load@srWorld@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srWorld::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::gaiaWorld::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        // The numbers are the layers of the bodies.
        CollisionFilter* filter = new CollisionFilter;
        filter->EnableCollisionsUsingBitfield(0xfffffffe, 0xfffffffe);
        filter->EnableCollisionsBetween(10, 9);
        filter->EnableCollisionsBetween(10, 24);
        filter->EnableCollisionsBetween(10, 12);
        filter->EnableCollisionsBetween(10, 14);
        filter->EnableCollisionsBetween(10, 15);
        filter->EnableCollisionsBetween(10, 16);
        filter->EnableCollisionsBetween(10, 17);
        filter->EnableCollisionsBetween(20, 9);
        filter->EnableCollisionsBetween(20, 24);
        filter->EnableCollisionsBetween(20, 12);
        filter->EnableCollisionsBetween(20, 14);
        filter->EnableCollisionsBetween(20, 15);
        filter->EnableCollisionsBetween(20, 16);
        filter->EnableCollisionsBetween(20, 17);
        filter->EnableCollisionsBetween(9, 9);
        filter->EnableCollisionsBetween(9, 22);
        filter->EnableCollisionsBetween(9, 14);
        filter->EnableCollisionsBetween(9, 12);
        filter->EnableCollisionsBetween(9, 16);
        filter->EnableCollisionsBetween(9, 17);
        filter->EnableCollisionsBetween(24, 9);
        filter->EnableCollisionsBetween(24, 22);
        filter->EnableCollisionsBetween(24, 14);
        filter->EnableCollisionsBetween(24, 11);
        filter->EnableCollisionsBetween(24, 10);
        filter->EnableCollisionsBetween(24, 21);
        filter->EnableCollisionsBetween(22, 12);
        filter->EnableCollisionsBetween(22, 17);
        filter->EnableCollisionsBetween(14, 14);
        filter->EnableCollisionsBetween(17, 17);
        filter->EnableCollisionsBetween(17, 16);
        filter->EnableCollisionsBetween(25, 10);
        filter->EnableCollisionsBetween(25, 20);
        filter->EnableCollisionsBetween(25, 11);
        filter->EnableCollisionsBetween(25, 25);
        filter->EnableCollisionsBetween(26, 24);
        filter->EnableCollisionsBetween(1, 9);
        filter->EnableCollisionsBetween(1, 22);
        filter->EnableCollisionsBetween(1, 8);
        filter->EnableCollisionsBetween(1, 10);
        filter->EnableCollisionsBetween(1, 21);
        filter->EnableCollisionsBetween(2, 9);
        filter->EnableCollisionsBetween(2, 24);
        filter->EnableCollisionsBetween(2, 22);
        filter->EnableCollisionsBetween(2, 10);
        filter->EnableCollisionsBetween(2, 21);
        filter->EnableCollisionsBetween(2, 15);
        filter->EnableCollisionsBetween(2, 16);
        filter->EnableCollisionsBetween(2, 18);
        filter->EnableCollisionsBetween(2, 14);
        filter->EnableCollisionsBetween(3, 9);
        filter->EnableCollisionsBetween(3, 22);
        filter->EnableCollisionsBetween(3, 10);
        filter->EnableCollisionsBetween(3, 20);
        filter->EnableCollisionsBetween(3, 11);
        filter->EnableCollisionsBetween(3, 16);
        filter->EnableCollisionsBetween(3, 17);
        filter->EnableCollisionsBetween(4, 9);
        filter->EnableCollisionsBetween(4, 22);
        filter->EnableCollisionsBetween(4, 15);
        filter->EnableCollisionsBetween(4, 16);
        filter->EnableCollisionsBetween(4, 17);
        filter->EnableCollisionsBetween(4, 24);
        filter->EnableCollisionsBetween(23, 9);
        filter->EnableCollisionsBetween(23, 22);
        filter->EnableCollisionsBetween(23, 10);
        filter->EnableCollisionsBetween(23, 20);
        filter->EnableCollisionsBetween(23, 11);
        filter->EnableCollisionsBetween(23, 16);
        filter->EnableCollisionsBetween(23, 17);
        filter->EnableCollisionsBetween(23, 12);
        filter->EnableCollisionsBetween(23, 24);
        filter->EnableCollisionsBetween(5, 10);
        filter->EnableCollisionsBetween(5, 20);
        filter->EnableCollisionsBetween(5, 11);
        filter->EnableCollisionsBetween(6, 17);
        filter->EnableCollisionsBetween(7, 14);
        filter->EnableCollisionsBetween(19, 9);
        filter->EnableCollisionsBetween(19, 24);
        filter->EnableCollisionsBetween(19, 22);
        filter->EnableCollisionsBetween(19, 15);
        filter->EnableCollisionsBetween(19, 16);
        filter->EnableCollisionsBetween(19, 17);
        filter->EnableCollisionsBetween(19, 12);
        filter->EnableCollisionsBetween(19, 14);
        GetLock().EnterWrite();
        GetHavokWorld()->SetCollisionFilter(filter, true, 0, 1);
        LeaveWrite();
        filter->RemoveReference();
    }
}

// Runs before a saved game is loaded: the marks of shots on the walls go away.
// FUNCTION: 008f9b00 ?PrepareForLoadState@srWorld@sr@@UAEXXZ
void srWorld::PrepareForLoadState()
{
    ((srSectorMap*)m_mainCell.LookUp())->ShutDownDecals();
    gaia::gaiaWorld::PrepareForLoadState();
}

// The lights are worked out again for the map as it is after loading.
// FUNCTION: 008f9bf0 ?FinishLoadState@srWorld@sr@@UAEXXZ
void srWorld::FinishLoadState()
{
    srSectorMap* map = (srSectorMap*)m_mainCell.LookUp();
    srLightManager* lights = g_srLightManager;
    lights->UpdateMap(true);
    lights->FillMapPlaces();
    SectorQuery query;
    map->Vf30(&query);
}

// Passes a line, such as the trace of a shot, on to the map of the sectors.
// FUNCTION: 008f9b70 ?AddSegment@srWorld@sr@@QAEXABUResourceId@@PAVEntity@Adept@@HABUVec3@@1H2M@Z
void srWorld::AddSegment(const ResourceId& effect, Adept::Entity* fromObject, int fromBone, const Vec3& from, Adept::Entity* toObject,
                         int toBone, const Vec3& to, float size)
{
    srSectorMap* map = (srSectorMap*)m_mainCell.LookUp();
    if (map)
        map->AddSegment(effect, fromObject, fromBone, from, toObject, toBone, to, size);
}

// Lets all players do what comes before drawing.
// FUNCTION: 008f9d10 ?Vf5B@srWorld@sr@@UAEXXZ
void srWorld::Vf5B()
{
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    while (Adept::Player* player = i.Get())
    {
        ++i;
        ((srPlayer*)player)->Update();
    }
}

// Makes a part of the map from a model.
// FUNCTION: 008f9d80 ?CreateMesh@srWorld@sr@@AAEPAVSimpleMesh@2@ABUResourceId@@ABUVec3@@ABUQuaternion@@W4HandlePool@@@Z
SimpleMesh* srWorld::CreateMesh(const ResourceId& model, const Vec3& position, const Quaternion& rotation, HandlePool pool)
{
    Matrix4x3 place;
    Matrix4x3* target = &place;
    target->SetRotation(rotation);
    target->position = position;
    ErrorList errors;
    SimpleMesh* mesh = SimpleMesh::CreateFromModel(model, place, &errors, pool, 0);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    return mesh;
}

// Creates an object in the world at a place and with a direction given as three angles, which are turned into a rotation first.
// FUNCTION: 008fa090 ?CreateMesh@srWorld@sr@@AAEPAVSimpleMesh@2@ABUResourceId@@ABUVec3@@ABUAngles@@W4HandlePool@@@Z
SimpleMesh* srWorld::CreateMesh(const ResourceId& model, const Vec3& position, const Angles& angles, HandlePool pool)
{
    Quaternion rotation(angles);
    return CreateMesh(model, position, rotation, pool);
}

// Notes the characters that take part in the next step and stops the weapons that nobody carries.
// FUNCTION: 008fa110 ?Vf57@srWorld@sr@@UAEXXZ
void srWorld::Vf57()
{
    m_unknown198.Clear();
    ObjectManager* manager = GetObjectManager();
    ObjectList<Object>::Iterator i(manager->GetTrackedObjects());
    while (Object* object = i.Get())
    {
        ++i;
        if (object->IsRemoved())
            continue;
        if (!object->IsA(Biped::s_class))
            continue;
        Biped* character = (Biped*)object;
        bool isLying = character->IsLyingOrDying(character->LookUpModel());
        if (!isLying || character->IsUnknown989())
        {
            if (!character->IsUnknown988())
                continue;
            if (character->GetOwnerBiped().LookUp() && !character->GetOwnerBiped().Get()->IsDead(character->GetObjectModel()))
                continue;
        }
        srGameType* gameType = (srGameType*)g_gameType;
        srPlayer* player = character->GetPlayer().LookUp();
        if (player && player->IsHuman() && gameType->m_unknown29B && !isLying)
            continue;
        m_unknown198 += character;
    }
    ObjectList<Weapon>::Iterator j(manager->GetWeapons());
    while (Weapon* weapon = j.Get())
    {
        ++j;
        if (!weapon->IsCarried())
        {
            if (weapon->IsActive())
                weapon->SetActive(false);
            if (weapon->HasFireEffect())
                weapon->EndFireEffect(true);
        }
    }
}

// Runs a step of all emitters of the map. The list is locked meanwhile.
// FUNCTION: 008fa390 ?UpdateEmitters@srWorld@sr@@AAEXXZ
void srWorld::UpdateEmitters()
{
    WorldLockGuard guard(&m_emitters.m_lock);
    TidyObjectList<srEmitter>::Iterator i(m_emitters.m_emitters);
    while (srEmitter* emitter = i.Get())
    {
        ++i;
        emitter->Update();
    }
}

// Once for each picture: the emitters, from where the players look at the map, and their HUD.
// FUNCTION: 008fa710 ?Vf5A@srWorld@sr@@UAEXXZ
void srWorld::Vf5A()
{
    gaia::gaiaWorld::Vf5A();
    UpdateEmitters();
    ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
    while (Adept::Player* player = i.Get())
    {
        ++i;
        ((srPlayer*)player)->UpdateCharacterControl();
        if (player->Vf13())
        {
            for (int k = 0; k < player->GetCameras().GetCount(); k++)
            {
                Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[k].LookUp();
                if (camera->GetUnknown448() != 1 && camera->GetUnknown448() != 17)
                {
                    srSectorMap* map = (srSectorMap*)m_mainCell.LookUp();
                    ViewPoint view(camera->GetWorldPlace(), (float)sqrt(3.0));
                    map->AddViewPoint(&view);
                }
            }
        }
    }
    sr::g_hudRenderer->DrawWindows();
}

// Forgets the emitters; another thread may use the list, so it takes the lock.
// FUNCTION: 008fa8f0 ?ReleaseEmitters@srWorld@sr@@AAEXXZ
void srWorld::ReleaseEmitters()
{
    WorldLockGuard guard(&m_emitters.m_lock);
    m_emitters.m_emitters.ReleaseAll();
}

// Also takes the emitters.
// FUNCTION: 008fa960 ?CreatePlacedThing@srWorld@sr@@UAEPAVNode@@PBV3@PAX@Z
Node* srWorld::CreatePlacedThing(const Node* placement, void* unknown)
{
    if (placement->IsA(EmitterPlacement::s_class))
    {
        srEmitter* emitter = srEmitter::Create((HandlePool)4);
        emitter->SetPlacement((EmitterPlacement*)placement);
        WorldLockGuard guard(&m_emitters.m_lock);
        m_emitters.m_emitters += emitter;
        return emitter;
    }
    return gaia::gaiaWorld::CreatePlacedThing(placement, unknown);
}

// Characters come with an AI. Meshes and effects are made here, everything else by the base class.
// FUNCTION: 008fa440 ?CreatePlacedObject@srWorld@sr@@UAEPAVNode@@PBVComponentPlacement@Adept@@PAX@Z
Node* srWorld::CreatePlacedObject(const Adept::ComponentPlacement* placement, void* unknown)
{
    Node* object = 0;
    if (placement->IsCharacter())
    {
        Adept::Entity* character;
        {
            SharedWString noName(L"");
            TeamId team(0);
            character = SpawnCharacter(placement->GetModelId(), placement->GetPosition(), placement->GetAngles(), false, team, false,
                                       g_noResource, 0, *((Adept::ComponentPlacement*)placement)->GetName(), noName, false);
        }
        Adept::Entity& entity = *character;
        entity.RequestTeam(TeamId(placement->GetTeam()));
        gaia::AI* ai = (gaia::AI*)character->GetAI().Get();
        if (placement->GetFlags() & 1)
            ai->SetBlocked(true);
        return ai;
    }
    Adept::ComponentModel* model = placement->GetModelByCall();
    if (model->IsA(SimpleMeshModel::s_class))
    {
        Quaternion rotation(placement->GetAngles());
        SimpleMesh* mesh = CreateMesh(placement->GetModelId(), placement->GetPosition(), rotation, (HandlePool)4);
        if (mesh)
        {
            mesh->SetNumber(placement->GetNumber());
            mesh->AddToMap(placement->GetPlaceKind());
        }
        object = mesh;
    }
    else if (model->IsA(srEventModel::s_class))
    {
        Matrix4x3 place;
        ((Matrix3x3&)place).SetFromAngles(placement->GetAngles());
        place.position = placement->GetPosition();
        OrderFormsrEvent* order =
            new OrderFormsrEvent(placement->GetModelId(), MaterialId(), (HandlePool)0, 0, &place, 0, 0, CreateSrEvent);
        {
            TeamId team(placement->GetTeam());
            order->m_team = team;
        }
        order->Submit();
    }
    else
    {
        object = gaia::gaiaWorld::CreatePlacedObject(placement, unknown);
    }
    return object;
}

// FUNCTION: 008faa20 ??0EmitterList@srWorld@sr@@QAE@XZ
inline srWorld::EmitterList::EmitterList() {}

// FUNCTION: 008faa50 ??0srWorld@sr@@QAE@PAVClassData@@@Z
srWorld::srWorld(ClassData* classData) : gaia::gaiaWorld(classData) {}

// FUNCTION: 008faad0 ??1srWorld@sr@@UAE@XZ
// FUNCTION: 008fac00 ??_GsrWorld@sr@@UAEPAXI@Z
srWorld::~srWorld()
{
    ((srSectorMap*)m_mainCell.LookUp())->ReleaseMeshes();
    ReleaseEmitters();
}

// FUNCTION: 008faba0 ?Create@srWorld@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* srWorld::Create(HandlePool pool) { return new (pool) srWorld(s_class); }

// FUNCTION: 008fabd0 ?CreateAt@srWorld@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* srWorld::CreateAt(HandleIndex index) { return new (index) srWorld(s_class); }

// FUNCTION: 008fac30 ?RegisterClass@srWorld@sr@@SAXXZ
void srWorld::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::srWorld", gaia::gaiaWorld::s_class, kClassGroupShadowrun, 7, 6, s_versions, 0, 0, Create, CreateAt);
    g_unknown12799C0 = g_unknown10F2DA4;
}
}

// INLINE: 008fa6c0 ??Y?$TidyObjectList@VsrEmitter@sr@@@@QAEAAV0@PBVsrEmitter@sr@@@Z
