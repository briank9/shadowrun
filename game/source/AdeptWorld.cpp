// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptWorld.cpp - the name is ours, the exe does not give the original one away.
// The game world without its physics: it loads the level, makes new objects, keeps all objects of the AI and saves the state of
// the running game. The functions are at 0x004f1090-0x004f3d41 in the exe.
#include "AdeptWorld.h"
#include "AdeptJointElement.h"
#include "AdeptPlayer.h"
#include "AdeptWorldModel.h"
#include "AI.h"
#include "ComponentPlacement.h"
#include "ElementalLightManager.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "LightClasses.h"
#include "NamedObjects.h"
#include "SharedString.h"
#include "Stream.h"
#include "World.h"

namespace Adept
{
EntityClassData* World::s_class;

// This class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f1feb8

// FUNCTION: 004f1090 ?UnregisterClass@World@Adept@@SAXXZ
void World::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Tells the object manager whether an object of the world still has to be waited for.
// FUNCTION: 004f13f0 ?UpdateWaiting@World@Adept@@UAEXPAVEntity@2@@Z
void World::UpdateWaiting(Entity* entity)
{
    if (entity->GetState() == 1)
        g_entityManager->RemoveWaitingObject(entity);
    else
        g_entityManager->AddWaitingObject(entity);
}

// Runs a step for all players after a saved game was loaded.
// FUNCTION: 004f1410 ?FinishLoadPlayers@World@Adept@@UAEXXZ
void World::FinishLoadPlayers()
{
    ObjectList<Player>& players = g_entityManager->GetPlayers();
    int count = players.GetCount();
    for (int i = 0; i < count; ++i)
        players.GetAt(i)->SendSpells();
}

// FUNCTION: 004f1590 ?RegisterClass@World@Adept@@SAXXZ
void World::RegisterClass()
{
    g_physicsWorld = 0;
    s_class = new EntityClassData(L"Adept::World", Entity::s_class, kClassGroupAdept, 1, 6, s_versions, 0, 0, 0, 0);
}

// Reads the two cells from files of their own and then all objects of the level.
// FUNCTION: 004f16b0 ?Load@World@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void World::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Entity::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        {
            const WorldModel* model = (const WorldModel*)m_model.GetByCall();
            IO::Resource mainCell(model->GetCell1(), 1, 1);
            m_mainCell = (Cell*)CreateFromStream(&mainCell, errors, (HandlePool)4, Cell::s_class);
            IO::Resource secondCell(model->GetCell2(), 1, 1);
            m_secondCell = (Cell*)CreateFromStream(&secondCell, errors, (HandlePool)4, Cell::s_class);
        }
        int count;
        IO::ReadValue(stream, count);
        Cell* cell = m_mainCell.Get();
        for (int i = 0; i < count; ++i)
        {
            Entity* entity = Entity::CreateFrom(stream, errors, (HandlePool)0, 0, Entity::s_class);
            cell->InsertEntity(entity);
        }
    }
}

// Writes what Load reads, for a world without objects.
// FUNCTION: 004f1850 ?SaveNew@World@Adept@@SAXPAVStream@IO@@PBVEntityModel@2@@Z
void World::SaveNew(IO::Stream* stream, const EntityModel* model)
{
    Entity::SaveNew(stream, model);
    IO::WriteValue(stream, false);
    IO::WriteValue(stream, 0);
}

// The world itself does not stand in a cell, so only the main cell gets to know that something has moved.
// FUNCTION: 004f18a0 ?ApplyPlacementMarks@World@Adept@@UAEPAVCell@2@PAV32@H@Z
Cell* World::ApplyPlacementMarks(Cell* cell, int options)
{
    unsigned& flags = m_flags;
    if ((unsigned char)(flags >> 2) & 1)
        flags &= ~kHasMoved;
    ((Elemental::Element*)m_mainCell.LookUp())->UpdatePlaces(options);
    return cell;
}

// Removes an object from the world: takes it off the list of objects and clears its link to the world.
// FUNCTION: 004f1920 ?RemoveEntity@World@Adept@@UAEXPAVEntity@2@@Z
void World::RemoveEntity(Entity* entity)
{
    m_objects -= entity;
    entity->SetParent(0);
}

// Moves an object from its present parent directly under the world root and wakes it.
// FUNCTION: 004f1940 ?MoveToSecondCell@World@Adept@@QAEXPAVEntity@2@@Z
void World::MoveToSecondCell(Entity* entity)
{
    RootJointElement* element = entity->GetElementHandle().LookUp();
    Elemental::Element* from = element->GetParentHandle().LookUp();
    Elemental::Element* to = (Elemental::Element*)m_secondCell.LookUp();
    if (from != to)
    {
        from->RemoveChild(element);
        to->AddChild(element);
        entity->Vf29();
    }
    if (entity->GetPlacing() == kPlaceLater)
        entity->SetPlacing(0);
}

// Takes an object from its present place and lets the sector map sort it in.
// FUNCTION: 004f1a50 ?MoveToMainCell@World@Adept@@QAEXPAVEntity@2@@Z
void World::MoveToMainCell(Entity* entity)
{
    RootJointElement* element = entity->GetElementHandle().LookUp();
    Cell* from = (Cell*)element->GetParentHandle().LookUp();
    Cell* to = m_mainCell.LookUp();
    if (from != to)
    {
        ((Elemental::Element*)from)->RemoveChild(element);
        to->InsertEntity(entity);
        entity->Vf2A();
    }
}

// FUNCTION: 004f1b50 ?Save@World@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void World::Save(IO::Stream* stream, ErrorList* errors)
{
    Entity::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_objects.GetCount();
        IO::WriteValue(stream, count);
        ObjectList<Entity>::Iterator i(m_objects);
        while (Entity* entity = i.Get())
        {
            ++i;
            entity->SaveWithLength(stream, errors);
        }
    }
}

// Hands a value on to the parts of the world, unless it is hidden.
// FUNCTION: 004f1be0 ?Vf2C@World@Adept@@UAEXH@Z
void World::Vf2C(int unknown)
{
    Entity::Vf2C(unknown);
    if (GetState() != 1 && !GetChildren().IsEmpty())
    {
        ObjectList<Entity>::Iterator i(GetChildren());
        while (Entity* entity = i.Get())
        {
            ++i;
            entity->Vf2C(unknown);
        }
    }
}

// Makes the object, the light or the surrounding picture for a place in the map data. 0 for all other things and when it fails.
// FUNCTION: 004f1c60 ?CreatePlacedThing@World@Adept@@UAEPAVNode@@PBV3@PAX@Z
Node* World::CreatePlacedThing(const Node* placement, void* unknown)
{
    ErrorList errors;
    Elemental::LightManager* lights = g_lightManager;
    Node* thing = 0;
    if (placement->IsA(ComponentPlacement::s_class))
        thing = CreatePlacedObject((const ComponentPlacement*)placement, unknown);
    else if (placement->IsA(Elemental::LightClasses::s_envMap))
        thing = lights->CreateEnvMap(placement, true);
    else if (placement->IsA(Elemental::LightClasses::s_light))
        thing = lights->CreateLight(placement, true);
    if (errors.HasErrors())
        thing = 0;
    return thing;
}

// Creates an object in the world at a place, turned by angles.
// FUNCTION: 004f1db0 ?CreateEntity@World@Adept@@QAEPAVEntity@2@ABUResourceId@@U?$Argument@UVec3@@@@U?$Argument@UAngles@@@@PAVElement@Elemental@@W4HandlePool@@@Z
Entity* World::CreateEntity(const ResourceId& model, Argument<Vec3> position, Argument<Angles> angles, Elemental::Element* element, HandlePool pool)
{
    CountedLockGuard guard(&m_createLock);
    ErrorList errors;
    IO::Resource resource(model, 1, 1);
    Matrix4x3 start;
    start.SetIdentity();
    Entity* entity = Entity::CreateFromModel(model, start, 0xffffffff, 0, &errors, pool, element, 0);
    if (errors.HasErrors())
    {
        errors.Print();
        entity = 0;
    }
    else if (entity)
    {
        Matrix4x3 place;
        ((Matrix3x3&)place).SetFromAngles(angles);
        place.position = (const Vec3&)position;
        entity->SetTransform(place);
        entity->ApplyPlacementMarks(0, ~kOptionEnterCell);
        m_mainCell.Get()->InsertEntity(entity);
        entity->MoveTo(place, true);
    }
    return entity;
}

// Creates an object in the world at a place, turned by a rotation.
// FUNCTION: 004f2000 ?CreateEntity@World@Adept@@QAEPAVEntity@2@ABUResourceId@@U?$Argument@UVec3@@@@U?$Argument@UQuaternion@@@@W4HandlePool@@@Z
Entity* World::CreateEntity(const ResourceId& model, Argument<Vec3> position, Argument<Quaternion> rotation, HandlePool pool)
{
    CountedLockGuard guard(&m_createLock);
    ErrorList errors;
    IO::Resource resource(model, 1, 1);
    Matrix4x3 start;
    start.SetIdentity();
    Entity* entity = Entity::CreateFromModel(model, start, 0xffffffff, 0, &errors, pool, 0, 0);
    if (errors.HasErrors())
    {
        errors.Print();
        entity = 0;
    }
    else if (entity)
    {
        Matrix4x3 place;
        place.SetRotation(rotation);
        place.position = (const Vec3&)position;
        entity->SetTransform(place);
        entity->ApplyPlacementMarks(0, ~kOptionEnterCell);
        m_mainCell.Get()->InsertEntity(entity);
        entity->MoveTo(place, true);
    }
    return entity;
}

// Creates an object in the world at a place, turned by three angles.
// FUNCTION: 004f2450 ?CreateEntity@World@Adept@@QAEPAVEntity@2@ABUResourceId@@U?$Argument@UVec3@@@@U?$Argument@UAngles@@@@W4HandlePool@@@Z
Entity* World::CreateEntity(const ResourceId& model, Argument<Vec3> position, Argument<Angles> angles, HandlePool pool)
{
    Quaternion rotation(angles);
    return CreateEntity(model, position, MakeArgument(rotation), pool);
}

// 0 as well when the name does not contain ".model" or there is no such file.
// FUNCTION: 004f2490 ?CreateEntity@World@Adept@@QAEPAVEntity@2@ABVSharedWString@@U?$Argument@UVec3@@@@U?$Argument@UAngles@@@@W4HandlePool@@@Z
Entity* World::CreateEntity(const SharedWString& file, Argument<Vec3> position, Argument<Angles> angles, HandlePool pool)
{
    SharedString name = ToUtf8(file);
    if (name.FindText(".model").GetText())
    {
        IO::Resource resource(name.GetText(), 0, 1);
        if (resource.IsFound() && resource.GetNumBytes() > 0)
        {
            ResourceId id = resource.GetId();
            Quaternion rotation(angles);
            return CreateEntity(id, position, MakeArgument(rotation), pool);
        }
    }
    return 0;
}

// Creates an object in the world at a place, turned by a rotation, but leaves out the last step of the setup.
// FUNCTION: 004f2630 ?CreateEntityWithHandle@World@Adept@@QAEPAVEntity@2@ABUResourceId@@U?$Argument@UVec3@@@@U?$Argument@UQuaternion@@@@UHandleIndex@@@Z
Entity* World::CreateEntityWithHandle(const ResourceId& model, Argument<Vec3> position, Argument<Quaternion> rotation, HandleIndex index)
{
    CountedLockGuard guard(&m_createLock);
    ErrorList errors;
    IO::Resource resource(model, 1, 1);
    Matrix4x3 start;
    start.SetIdentity();
    Entity* entity = Entity::CreateFromModel(model, start, ~kPlacing, 0, &errors, index, 0, 0);
    if (errors.HasErrors())
    {
        errors.Print();
        entity = 0;
    }
    else if (entity)
    {
        Matrix4x3 place;
        place.SetRotation(rotation);
        place.position = (const Vec3&)position;
        entity->SetTransform(place);
        entity->ApplyPlacementMarks(0, ~kOptionEnterCell);
        m_mainCell.Get()->InsertEntity(entity);
        entity->ApplyPlacementMarks(0, ~kOptionEnterCell);
    }
    return entity;
}

// Creates an object in the world at a place and with a direction given as three angles, which are turned into a rotation first.
// FUNCTION: 004f2a70 ?CreateEntityWithHandle@World@Adept@@QAEPAVEntity@2@ABUResourceId@@U?$Argument@UVec3@@@@U?$Argument@UAngles@@@@UHandleIndex@@@Z
Entity* World::CreateEntityWithHandle(const ResourceId& model, Argument<Vec3> position, Argument<Angles> angles, HandleIndex index)
{
    Quaternion rotation(angles);
    return CreateEntityWithHandle(model, position, MakeArgument(rotation), index);
}

// Creates an object from the name of a model file, but leaves out the last step of the setup.
// FUNCTION: 004f2ab0 ?CreateEntityWithHandle@World@Adept@@QAEPAVEntity@2@ABVSharedWString@@U?$Argument@UVec3@@@@U?$Argument@UAngles@@@@UHandleIndex@@@Z
Entity* World::CreateEntityWithHandle(const SharedWString& file, Argument<Vec3> position, Argument<Angles> angles, HandleIndex index)
{
    SharedString name = ToUtf8(file);
    if (name.FindText(".model").GetText())
    {
        IO::Resource resource(name.GetText(), 0, 1);
        if (resource.IsFound() && resource.GetNumBytes() > 0)
        {
            ResourceId id = resource.GetId();
            Quaternion rotation(angles);
            return CreateEntityWithHandle(id, position, MakeArgument(rotation), index);
        }
    }
    return 0;
}

// CreatePlacedObject (0x004f2e80) is not here: it does not match yet.

// Removes an object from the list of live objects of the world while its lock is held.
// FUNCTION: 004f3070 ?RemoveAIObject@World@Adept@@QAEXPAVAIInterface@2@@Z
void World::RemoveAIObject(AIInterface* object)
{
    CountedLockGuard guard(&m_aiObjects.m_lock);
    if (m_aiObjects.m_objects.Contains(object))
        m_aiObjects.m_objects -= object;
}

// FUNCTION: 004f31b0 ??1World@Adept@@UAE@XZ
World::~World()
{
    Cell* cell = m_mainCell.LookUp();
    if (cell)
        cell->Release();
    cell = m_secondCell.LookUp();
    if (cell)
        cell->Release();
    m_objects.ReleaseAll();
    CountedLockGuard guard(&m_aiObjects.m_lock);
    m_aiObjects.m_objects.ReleaseAll();
    g_physicsWorld = 0;
}

// Copies the list of live objects of the world for the coming step.
// FUNCTION: 004f3350 ?CollectAIObjects@World@Adept@@QAEXXZ
void World::CollectAIObjects()
{
    m_stepObjects.Clear();
    CountedLockGuard guard(&m_aiObjects.m_lock);
    TidyObjectList<AIInterface>::Iterator i(m_aiObjects.m_objects);
    while (AIInterface* object = i.Get())
    {
        ++i;
        m_stepObjects += (gaia::AI*)object;
    }
}

// Adds an object to the world and tells the object manager to wait for it when it is not ready yet.
// FUNCTION: 004f3450 ?AddEntity@World@Adept@@UAEXPAVEntity@2@@Z
void World::AddEntity(Entity* entity)
{
    entity->SetParent(this);
    m_objects += entity;
    entity->SwitchOn(0);
    if (entity->GetState() != 1)
        g_entityManager->AddWaitingObject(entity);
}

// Adds an object to the list of live objects of the world.
// FUNCTION: 004f34c0 ?Vf3D@World@Adept@@UAEXPAVAIInterface@2@@Z
void World::Vf3D(AIInterface* object)
{
    CountedLockGuard guard(&m_aiObjects.m_lock);
    if (!m_aiObjects.m_objects.Contains(object))
        m_aiObjects.m_objects += object;
}

// Puts an AI object on the list of those to be released, unless it is on it already.
// FUNCTION: 004f3550 ?ReleaseLater@World@Adept@@QAEXPAVAIInterface@2@@Z
void World::ReleaseLater(AIInterface* object)
{
    if (!m_releasedObjects.Contains(object))
        m_releasedObjects += (gaia::AI*)object;
}

// Checks whether the world and all its objects are ready.
// FUNCTION: 004f3580 ?IsReady@World@Adept@@UAE_NXZ
bool World::IsReady()
{
    if (m_releasedObjects.GetCount() != 0)
        return false;
    if (m_worldAI.Get() == 0)
        return false;
    if (!m_worldAI.Get()->Vf3C())
        return false;
    {
        CountedLockGuard guard(&m_aiObjects.m_lock);
        TidyObjectList<AIInterface>::Iterator i(m_aiObjects.m_objects);
        while (AIInterface* object = i.Get())
        {
            ++i;
            if (!object->Vf3C())
                return false;
        }
    }
    if (!g_entityManager->IsReady())
        return false;
    {
        ObjectList<Player>::Iterator i(g_entityManager->GetPlayers());
        while (Player* player = i.Get())
        {
            ++i;
            if (!player->HasCharacter())
                return false;
        }
    }
    return true;
}

// First the number of the objects of the AI that are saved and these objects, then the objects of the game and the players.
// FUNCTION: 004f3720 ?SaveState@World@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void World::SaveState(IO::Stream* stream, ErrorList* errors)
{
    int count = 0;
    {
        CountedLockGuard guard(&m_aiObjects.m_lock);
        TidyObjectList<AIInterface>::Iterator i(m_aiObjects.m_objects);
        while (AIInterface* object = i.Get())
        {
            ++i;
            if (object->Vf3D())
                ++count;
        }
        IO::WriteValue(stream, count);
    }
    {
        CountedLockGuard guard(&m_aiObjects.m_lock);
        TidyObjectList<AIInterface>::Iterator i(m_aiObjects.m_objects);
        while (AIInterface* object = i.Get())
        {
            ++i;
            if (object->Vf3D())
                object->SaveWithLength(stream, errors);
        }
    }
    g_entityManager->SaveState(stream, errors);
    ObjectList<Player>& players = g_entityManager->GetPlayers();
    ObjectList<Player>::Iterator i(players);
    int numPlayers = players.GetCount();
    IO::WriteValue(stream, numPlayers);
    while (Player* player = i.Get())
    {
        ++i;
        player->SaveGame((int)stream, (int)errors);
    }
}

// Clears away what goes before the saved objects come.
// FUNCTION: 004f3920 ?PrepareForLoadState@World@Adept@@UAEXXZ
void World::PrepareForLoadState()
{
    ObjectList<Player>& players = g_entityManager->GetPlayers();
    int count = players.GetCount();
    for (int i = 0; i < count; ++i)
        players.GetAt(i)->PutAwaySpells();
    g_entityManager->CondemnObjects();
    {
        CountedLockGuard guard(&m_aiObjects.m_lock);
        TidyObjectList<AIInterface>::Iterator i(m_aiObjects.m_objects);
        while (AIInterface* object = i.Get())
        {
            ++i;
            object->ReleaseLater();
        }
    }
    ReleaseAIObjects();
}

// Loads a saved state of the running game world, creating missing objects first.
// FUNCTION: 004f3a40 ?LoadState@World@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void World::LoadState(IO::Stream* stream, ErrorList* errors)
{
    int count;
    IO::ReadValue(stream, count);
    for (int i = 0; i < count; ++i)
    {
        Receiver* object = (Receiver*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
        NamedObjects* names = g_namedObjects;
        if (!names->Find(*object->GetName(), false))
            g_namedObjects->Add(object);
    }
    g_entityManager->LoadState(stream, errors);
    ObjectList<Player>& players = g_entityManager->GetPlayers();
    IO::ReadValue(stream, count);
    for (int j = 0; j < count; ++j)
        players.GetAt(j)->LoadGame((int)stream, (int)errors);
    CountedLockGuard guard(&m_aiObjects.m_lock);
    TidyObjectList<AIInterface>::Iterator i(m_aiObjects.m_objects);
    while (AIInterface* object = i.Get())
    {
        ++i;
        object->Vf3E();
    }
}

// FUNCTION: 004f3c10 ??0World@Adept@@QAE@PAVClassData@@@Z
World::World(ClassData* classData) : Entity(classData)
{
    g_physicsWorld = (Havok::World*)this;
    m_mainCell = 0;
    m_secondCell = 0;
    m_unknownB8 = 0;
}
}

// INLINE: 004f14e0 ?Get@?$NodeReference@VComponentModel@Adept@@@@QBEPAVComponentModel@Adept@@XZ
// INLINE: 004f1690 ??1AIObjects@World@Adept@@QAE@XZ
// Whether an object is in the list. References to objects that no longer exist are dropped on the way.
// INLINE: 004f2c50 ?Contains@?$TidyObjectList@VAIInterface@Adept@@@@QAE_NPBVAIInterface@Adept@@@Z
// Takes an object out of the list.
// INLINE: 004f2d00 ?Remove@?$TidyObjectList@VAIInterface@Adept@@@@QAEXPBVAIInterface@Adept@@@Z
// Goes on to the next object of the list that still exists.
// INLINE: 004f2dd0 ?Next@Iterator@?$TidyObjectList@VAIInterface@Adept@@@@QAEAAV12@XZ
// INLINE: 004f2f40 ??Z?$TidyObjectList@VAIInterface@Adept@@@@QAEAAV0@PBVAIInterface@Adept@@@Z
// INLINE: 004f2f60 ??EIterator@?$TidyObjectList@VAIInterface@Adept@@@@QAEAAV01@XZ
// Lets go of all objects and empties the list.
// INLINE: 004f2f80 ?ReleaseAll@?$TidyObjectList@VAIInterface@Adept@@@@QAEXXZ
// INLINE: 004f30d0 ??Y?$TidyObjectList@VAIInterface@Adept@@@@QAEAAV0@PBVAIInterface@Adept@@@Z
// INLINE: 004f3140 ??Y?$ObjectList@VAI@gaia@@@@QAEAAV0@PBVAI@gaia@@@Z
// INLINE: 004f3190 ??0Iterator@?$TidyObjectList@VAIInterface@Adept@@@@QAE@AAV1@@Z
// INLINE: 004f3be0 ??0AIObjects@World@Adept@@QAE@XZ
