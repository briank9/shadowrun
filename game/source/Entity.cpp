// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Entity.cpp - the name is ours, the exe does not give the original one away.
// Everything that stands in a level. The functions are at 0x00529390-0x0052c509 in the exe.
#include "Entity.h"
#include "AdeptCell.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptWorldModel.h"
#include "AI.h"
#include "DirectionFrame.h"
#include "DynamicStream.h"
#include "ElementalRequests.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameLog.h"
#include "ResourceManager.h"
#include "Stream.h"
#include "World.h"

namespace Adept
{
EntityClassData* Entity::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5 };       // 0x00f2222c

// The destructor counts down; nothing in this file counts up.
extern int g_numEntities;                                              // 0x01279410

__forceinline Vec3 Entity::GetPosition() const { return m_element.LookUp()->GetWorldPlace().position; }

enum { kStateHidden = 1 };                                             // the name is a guess

// Changes the state. An object that becomes hidden tells the world if that waits for it; one that was hidden calls Vf39.
// FUNCTION: 00529390 ?SetState@Entity@Adept@@UAEHHH@Z
int Entity::SetState(int state, int unknown)
{
    m_lastState = m_state;
    m_state = state;
    switch (m_state)
    {
    case kStateHidden:
        if (m_lastState != kStateHidden)
            NotifyWorldIfAwaited();
        break;
    default:
        if (m_lastState == kStateHidden)
            Vf39();
        break;
    }
    return m_state;
}

// FUNCTION: 00529420 ?UpdateWaiting@Entity@Adept@@UAEXPAV12@@Z
void Entity::UpdateWaiting(Entity* entity) {}

// FUNCTION: 00529430 ?Vf1D@Entity@Adept@@UAEXXZ
void Entity::Vf1D() { m_flags |= kIsSwitchedOn | kIsWaiting; }

// FUNCTION: 00529440 ?Vf31@Entity@Adept@@UAEXHHHH@Z
void Entity::Vf31(int unknown1, int unknown2, int unknown3, int unknown4) {}

// Runs when the object is no longer hidden or its parts are loaded: tells its parent, if there is one, by UpdateWaiting.
// FUNCTION: 00529450 ?Vf39@Entity@Adept@@UAEXXZ
void Entity::Vf39()
{
    if (m_parent)
        m_parent->UpdateWaiting(this);
}

// Goes into the starting state and enters the object with its team in the object manager.
// FUNCTION: 00529cb0 ?Activate@Entity@Adept@@UAEXPAVErrorList@@@Z
void Entity::Activate(ErrorList* errors)
{
    SetState(m_lastState, 0);
    EntityManager* manager = g_entityManager;
    manager->AddEntity(this);
    manager->SetEntityTeam(this, m_team);
}

// Takes an object out of its map cell and out of the world.
// FUNCTION: 00529cf0 ?Shutdown@Entity@Adept@@UAEXXZ
void Entity::Shutdown()
{
    EntityManager* manager = g_entityManager;
    if (!HasNoElement())
    {
        RootJointElement* element = m_element.Get();
        if (element)
        {
            Cell* cell = (Cell*)((const ObjectHandle<RootJointElement>&)element->GetParentHandle()).Get();
            if (cell)
                cell->RemoveEntity(this);
        }
    }
    if (m_parent)
        m_parent->RemoveEntity(this);
    if (!IsRemoved())
    {
        if (manager)
            manager->RemoveEntity(this);
        m_flags |= kIsRemoved;
    }
    if (manager)
    {
        if (manager->IsWaitingObject(this))
            manager->RemoveWaitingObject(this);
    }
}

// Releases an object and removes it from the world first when that has not been done yet.
// FUNCTION: 00529d80 ?Release@Entity@Adept@@UAEXXZ
void Entity::Release()
{
    if (!IsRemoved())
    {
        if (g_entityManager)
            g_entityManager->RemoveEntity(this);
        m_flags |= kIsRemoved;
    }
    Node::Release();
}

// Returns the map cell in which the model of an object stands.
// FUNCTION: 00529db0 ?GetCell@Entity@Adept@@UAEPAVCell@2@XZ
Cell* Entity::GetCell() { return (Cell*)m_element.LookUp()->GetParentHandle().LookUp(); }

// Switches an object on and starts to load what it still needs.
// FUNCTION: 00529e50 ?SwitchOn@Entity@Adept@@UAEXH@Z
void Entity::SwitchOn(int unknown)
{
    if (!IsActive())
    {
        StartLoading();
        if (m_requests.AreAllDone())
        {
            Vf1D();
            return;
        }
        m_flags = (m_flags & ~kIsSwitchedOn) | kIsWaiting;
    }
}

// Switches an object off, stops waiting for it and tells its model.
// FUNCTION: 00529e90 ?SwitchOff@Entity@Adept@@UAEXXZ
void Entity::SwitchOff()
{
    if (g_entityManager->IsWaitingObject(this))
        g_entityManager->RemoveWaitingObject(this);
    // The object cannot be in the list any more.
    if (m_parent == g_physicsWorld && g_entityManager->IsWaitingObject(this))
        g_entityManager->RemoveWaitingObject(this);
    RootJointElement* element = m_element.LookUp();
    bool isLoading = element && element->GetLoadState() ? true : false;
    m_flags &= ~(kIsSwitchedOn | kIsWaiting);
    if (isLoading)
        element->CancelRequests();
}

// Called when a request for the element is done. With 1 an object that is switched on is switched off again; otherwise it goes on
// as soon as all requests are done.
// FUNCTION: 00529f50 ?OnElementLoaded@Entity@Adept@@CAHPAUFinishedRequest@IO@@H@Z
int Entity::OnElementLoaded(IO::FinishedRequest* request, int unknown)
{
    Entity* entity = (Entity*)request->m_request->m_context;
    request->Release();
    if (unknown == 1)
    {
        if (entity->IsActive())
            entity->SwitchOff();
    }
    else if (entity->IsActive() == kIsWaiting && entity->m_requests.AreAllDone())
        entity->Vf1D();
    return 0;
}

// FUNCTION: 00529fa0 ?Vf2C@Entity@Adept@@UAEXH@Z
void Entity::Vf2C(int unknown) {}

// Puts an object into a map cell and updates the sector it stands in.
// FUNCTION: 00529fb0 ?EnterCell@Entity@Adept@@UAEPAVCell@2@PAXPAV32@H@Z
Cell* Entity::EnterCell(void* unknown, Cell* cell, int options)
{
    Cell* result = (options & kOptionApplyMarks) ? ApplyPlacementMarks(cell, options) : cell;
    if (((int)m_flags & kPlacing) == kPlaceLater)
    {
        if (!result)
            result = GetCell();
        result->AddEntity(this);
    }
    return result;
}

// Tells the world about an object that is still waited for.
// FUNCTION: 0052a010 ?NotifyWorldIfAwaited@Entity@Adept@@UAEXXZ
void Entity::NotifyWorldIfAwaited()
{
    if (m_parent && g_entityManager->IsWaitingObject(this))
        m_parent->UpdateWaiting(this);
}

// Checks whether another object is within a given distance, on request without height.
// FUNCTION: 0052a040 ?IsNearEntity@Entity@Adept@@UAEHPAV12@M_N@Z
int Entity::IsNearEntity(Entity* entity, float distance, bool isFlat)
{
    Vec3::Zero();
    Vec3 a = GetPosition();
    Vec3 b = entity->GetPosition();
    if (isFlat)
    {
        a[1] = 0.0f;
        b[1] = 0.0f;
    }
    Vec3 between(b.x - a.x, b.y - a.y, b.z - a.z);
    if (between.LengthSquared() <= distance * distance)
        return 1;
    return 0;
}

// Checks whether a point is within a given distance of an object, on request without height.
// FUNCTION: 0052a1e0 ?IsNearPoint@Entity@Adept@@UAEHUVec3@@M_N@Z
int Entity::IsNearPoint(Vec3 point, float distance, bool isFlat)
{
    Vec3::Zero();
    Vec3 place(m_element.LookUp()->GetWorldPlace().position);
    if (isFlat)
    {
        place.y = 0.0f;
        point.y = 0.0f;
    }
    Vec3 between(point.x - place.x, point.y - place.y, point.z - place.z);
    if (between.LengthSquared() <= distance * distance)
        return 1;
    return 0;
}

// Their code depends on it that the second place is a copy.
__forceinline Vec3 Subtract(const Vec3& a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline float GetDistance(const Vec3& a, Vec3 b)
{
    Vec3 between = a - b;
    double sum = between.x * between.x;
    sum += between.y * between.y;
    sum += between.z * between.z;
    return sqrtf((float)sum);
}

// The distance between the positions of the two objects.
// FUNCTION: 0052a320 ?DistanceTo@Entity@Adept@@UAEMPAV12@@Z
float Entity::DistanceTo(Entity* entity)
{
    Vec3::Zero();
    return GetDistance(entity->GetPosition(), GetPosition());
}

// Returns the squared distance between two objects, on request without height.
// FUNCTION: 0052a4a0 ?DistanceSquaredTo@Entity@Adept@@UAEMPAV12@_N@Z
float Entity::DistanceSquaredTo(Entity* entity, bool isFlat)
{
    Vec3::Zero();
    Vec3 between = Subtract(entity->GetPosition(), GetPosition());
    if (isFlat)
        between.y = 0.0f;
    return between.LengthSquared();
}

// Whether the object is hidden.
// FUNCTION: 0052a620 ?Vf3A@Entity@Adept@@UAE_NXZ
bool Entity::Vf3A()
{
    if (m_state == kStateHidden)
        return true;
    return false;
}

// Notes which AI belongs to the object.
// FUNCTION: 0052a630 ?Vf3D@Entity@Adept@@UAEXPAVAIInterface@2@@Z
void Entity::Vf3D(AIInterface* object) { m_ai = object; }

// FUNCTION: 0052a660 ?SetTeam@Entity@Adept@@UAEXABUTeamId@@@Z
void Entity::SetTeam(const TeamId& team) { m_team = team; }

// Asks the object manager to put the object on another team, unless it is on it already.
// FUNCTION: 0052a670 ?RequestTeam@Entity@Adept@@UAEXABUTeamId@@@Z
void Entity::RequestTeam(const TeamId& team)
{
    TeamId wanted = team;
    if (wanted.m_value != m_team.m_value)
    {
        EntityManager* manager = g_entityManager;
        manager->SetEntityTeam(this, wanted);
    }
}

// Loads an object of the level: marks, place, state, team and model.
// FUNCTION: 0052a710 ?Load@Entity@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Entity::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Component::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_state = 0;
        m_parent = 0;
        m_unknown74 = 0;
        m_self = this;
        IO::ReadValue(stream, m_flags);
        m_loadedFlags = m_flags;
        m_element = 0;
        EntityModel* model = (EntityModel*)m_model.GetByCall();
        m_lastState = model->GetStartState();
        if (!HasNoElement())
        {
            Matrix4x3 place;
            stream->ReadBytes(&place, sizeof(place));
            IO::Resource resource(model->GetElementId(), 1, 1);
            IO::Stream* file = &resource;
            file->Seek(0);
            file->ForgetBits();
            Elemental::Element* element = (Elemental::Element*)CreateFromStream(file, errors, (HandlePool)4, Elemental::Element::s_class);
            // With an element from CreateFrom the object uses that one and only keeps a pointer to the loaded one. Nothing in this file
            // deletes the loaded one, so it may be a leak of the original; the derived classes were not looked at.
            if (m_givenElement)
            {
                Elemental::Element* loaded = element;
                element = m_givenElement;
                m_givenElement = loaded;
            }
            m_element = (RootJointElement*)element;
            element->SetOwner(this);
            element->SetWorldPlace(place);
            m_flags |= kHasMoved;
        }
        IO::ReadValue(stream, m_lastState);
        IO::ReadValue(stream, m_team);
        IO::ReadValue(stream, m_settings);
    }
}

// Saves an object of the level: marks, place, state and team.
// FUNCTION: 0052a8b0 ?Save@Entity@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Entity::Save(IO::Stream* stream, ErrorList* errors)
{
    Component::Save(stream, errors);
    if (!errors->HasErrors())
    {
        if (g_resourceManager->IsLoadingSavedGame())
            IO::WriteValue(stream, m_loadedFlags);
        else
            IO::WriteValue(stream, m_flags);
        if (!HasNoElement())
        {
            const Matrix4x3& place = m_element.Get()->GetWorldPlace();
            stream->WriteBytes(&place, sizeof(place));
        }
        IO::WriteValue(stream, m_state);
        IO::WriteValue(stream, m_team);
        IO::WriteValue(stream, m_settings);
    }
}

// Reads the number of a class from the stream and creates and loads an object of that class. Unknown classes go into the list of
// errors.
// FUNCTION: 0052a950 ?CreateFrom@Entity@Adept@@SAPAV12@PAVStream@IO@@PAVErrorList@@W4HandlePool@@PAVElement@Elemental@@PBVClassData@@@Z
Entity* Entity::CreateFrom(IO::Stream* stream, ErrorList* errors, HandlePool pool, Elemental::Element* element, const ClassData* classData)
{
    ClassKey key;
    stream->ReadBytes(&key, sizeof(key));
    EntityClassData* found = (EntityClassData*)classData->Find(key);
    if (!found)
    {
        if (key.GetValue())
            AddError(errors, L"Cannot find class %d:%d (version=%d), should be derived from %s", key.GetGroup(), key.GetNumber(),
                     key.GetVersion(), classData->GetName().GetText());
    }
    else
    {
        unsigned version = key.GetVersion();
        unsigned newest = found->GetId() >> 20;
        if (version > newest)
            AddError(errors, L"Class %s cannot read version %d, must be <= %d)!", found->GetName().GetText(), version, newest);
        else if (!found->GetCreateFunction())
            AddError(errors, L"Class %s need to set its node factory", found->GetName().GetText());
        else
        {
            Entity* entity = (Entity*)found->GetCreateFunction()(pool);
            if (!entity)
            {
                AddError(errors, L"%s: Couldn't allocate a node!", found->GetName().GetText());
                return 0;
            }
            int length;
            IO::ReadValue(stream, length);
            entity->m_givenElement = element;
            entity->Load(stream, key, errors);
            entity->Activate(errors);
            if (errors->HasErrors())
            {
                AddError(errors, L"Class %s couldn't create a node!", found->GetName().GetText());
                return entity;
            }
            if (!entity->m_class->IsDerivedFrom(found))
                AddError(errors, L"Class %s shouldn't build a %s type object", found->GetName().GetText(), entity->m_class->GetName().GetText());
            return entity;
        }
    }
    int length;
    IO::ReadValue(stream, length);
    stream->Skip(length);
    return 0;
}

// The same with the create function that puts the object at a given place in the handle table.
// FUNCTION: 0052aae0 ?CreateFrom@Entity@Adept@@SAPAV12@PAVStream@IO@@PAVErrorList@@UHandleIndex@@PAVElement@Elemental@@PBVClassData@@@Z
Entity* Entity::CreateFrom(IO::Stream* stream, ErrorList* errors, HandleIndex index, Elemental::Element* element, const ClassData* classData)
{
    ClassKey key;
    stream->ReadBytes(&key, sizeof(key));
    EntityClassData* found = (EntityClassData*)classData->Find(key);
    if (!found)
    {
        if (key.GetValue())
            AddError(errors, L"Cannot find class %d:%d (version=%d), should be derived from %s", key.GetGroup(), key.GetNumber(),
                     key.GetVersion(), classData->GetName().GetText());
    }
    else
    {
        unsigned version = key.GetVersion();
        unsigned newest = found->GetId() >> 20;
        if (version > newest)
            AddError(errors, L"Class %s cannot read version %d, must be <= %d)!", found->GetName().GetText(), version, newest);
        // ORIGINAL BUG: this asks for the other function, not for the one that is called then.
        else if (!found->GetCreateFunction())
            AddError(errors, L"Class %s need to set its ent factory", found->GetName().GetText());
        else
        {
            Entity* entity = found->GetCreateAtFunction()(index);
            if (!entity)
            {
                AddError(errors, L"%s: Couldn't allocate a ent!", found->GetName().GetText());
                return 0;
            }
            int length;
            IO::ReadValue(stream, length);
            entity->m_givenElement = element;
            entity->Load(stream, key, errors);
            entity->Activate(errors);
            if (errors->HasErrors())
            {
                AddError(errors, L"Class %s couldn't create a ent!", found->GetName().GetText());
                return entity;
            }
            if (!entity->m_class->IsDerivedFrom(found))
                AddError(errors, L"Class %s shouldn't build a %s type object", found->GetName().GetText(), entity->m_class->GetName().GetText());
            return entity;
        }
    }
    int length;
    IO::ReadValue(stream, length);
    stream->Skip(length);
    return 0;
}

// Creates an object from a model: writes what the object would read into a stream and creates it from that.
// FUNCTION: 0052ac70 ?CreateFromModel@Entity@Adept@@SAPAV12@ABUResourceId@@ABUMatrix4x3@@IIPAVErrorList@@W4HandlePool@@PAVElement@Elemental@@PAVStream@IO@@@Z
Entity* Entity::CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, ErrorList* errors,
                                HandlePool pool, Elemental::Element* element, IO::Stream* stream)
{
    IO::DynamicStream ownStream(0x100);
    if (!stream)
        stream = &ownStream;
    Component::CreateFromModel(stream, model, errors, pool, Component::s_class);
    flags |= ((EntityModel*)ComponentModel::GetShared(model, errors))->GetFlags() & mask;
    IO::WriteValue(stream, flags);
    Matrix4x3 matrix(place);
    stream->WriteBytes(&matrix, sizeof(matrix));
    Entity* entity = 0;
    if (stream == &ownStream)
    {
        stream->Seek(0);
        stream->ForgetBits();
        entity = CreateFrom(stream, errors, pool, element, s_class);
    }
    return entity;
}

// The same for an object that gets a given place in the handle table.
// FUNCTION: 0052adf0 ?CreateFromModel@Entity@Adept@@SAPAV12@ABUResourceId@@ABUMatrix4x3@@IIPAVErrorList@@UHandleIndex@@PAVElement@Elemental@@PAVStream@IO@@@Z
Entity* Entity::CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, ErrorList* errors,
                                HandleIndex index, Elemental::Element* element, IO::Stream* stream)
{
    IO::DynamicStream ownStream(0x100);
    if (!stream)
        stream = &ownStream;
    Component::CreateFromModel(stream, model, errors, (HandlePool)4, Component::s_class);
    flags |= ((EntityModel*)ComponentModel::GetShared(model, errors))->GetFlags() & mask;
    IO::WriteValue(stream, flags);
    Matrix4x3 matrix(place);
    stream->WriteBytes(&matrix, sizeof(matrix));
    Entity* entity = 0;
    if (stream == &ownStream)
    {
        stream->Seek(0);
        stream->ForgetBits();
        entity = CreateFrom(stream, errors, index, element, s_class);
    }
    return entity;
}

// Writes the starting data of an object that is made from given settings.
// FUNCTION: 0052af70 ?SaveNew@Entity@Adept@@SAXPAVStream@IO@@PBVEntityModel@2@@Z
void Entity::SaveNew(IO::Stream* stream, const EntityModel* model)
{
    Component::SaveNew(stream, model);
    int flags = model->GetFlags();
    IO::WriteValue(stream, flags);
    Matrix4x3 place;
    place.SetIdentity();
    stream->WriteBytes(&place, sizeof(place));
    IO::WriteValue(stream, model->GetStartState());
    TeamId team(0xfe);
    IO::WriteValue(stream, team);
    int settings = 0;
    IO::WriteValue(stream, settings);
}

// Takes another object out of the list of an object, together with its model.
// FUNCTION: 0052b060 ?RemoveEntity@Entity@Adept@@UAEXPAV12@@Z
void Entity::RemoveEntity(Entity* entity)
{
    entity->m_parent = 0;
    m_children -= entity;
    RootJointElement* element = entity->m_element.LookUp();
    if (element)
    {
        entity->m_flags |= kHasMoved;
        m_element.Get()->RemoveChild(element);
    }
}

// Returns the place and direction of an object.
// FUNCTION: 0052b0e0 ?GetTransform@Entity@Adept@@UAE?AUMatrix4x3@@XZ
Matrix4x3 Entity::GetTransform() { return m_element.LookUp()->GetWorldPlace(); }

// Moves the model of an object to a new place and keeps the old position.
// FUNCTION: 0052b1a0 ?SetTransform@Entity@Adept@@UAEXABUMatrix4x3@@@Z
void Entity::SetTransform(const Matrix4x3& transform)
{
    RootJointElement* element = m_element.LookUp();
    element->KeepPlace();
    if ((m_flags & kPlacing) == kPlaceAtOnce)
    {
        element->SetWorldPlace(transform);
        m_flags |= kHasMoved;
        ApplyPlacementMarks(0, -1);
    }
    else if (element->IsA(Elemental::Child::s_class))
    {
        element->SetLocalPlace(transform);
        m_flags |= kHasMoved | kPlaceLater;
    }
    else if (element->IsA(Elemental::Element::s_class))
    {
        element->SetWorldPlace(transform);
        m_flags |= kHasMoved | kPlaceLater;
    }
}

// Moves an object to a new place and updates the map sector in which it stands.
// FUNCTION: 0052b290 ?MoveTo@Entity@Adept@@UAEXABUMatrix4x3@@_N@Z
void Entity::MoveTo(const Matrix4x3& transform, bool keepBody)
{
    Cell* cell = g_physicsWorld->GetMainCell().LookUp();
    SetTransform(transform);
    ApplyPlacementMarks(0, ~kOptionEnterCell);
    cell->AddEntity(this);
}

// Returns the map sector in which an object stands, or a given one when there is none.
// FUNCTION: 0052b320 ?FindSector@Entity@Adept@@UAEPAVCell@2@PAV32@@Z
Cell* Entity::FindSector(Cell* otherwise)
{
    RootJointElement* element = m_element.LookUp();
    Cell* cell = g_physicsWorld->GetMainCell().LookUp()->FindCell(element, 1);
    if (!cell)
        cell = otherwise;
    return cell;
}

// Checks whether an object belongs directly to the world and not to a sector of the map.
// FUNCTION: 0052b3d0 ?IsLoose@Entity@Adept@@UAE_NXZ
bool Entity::IsLoose()
{
    if (g_physicsWorld->GetSecondCell().LookUp() != GetCell())
        return false;
    return true;
}

// Carries out marked changes of the place of an object, such as updating its map sector.
// FUNCTION: 0052b430 ?ApplyPlacementMarks@Entity@Adept@@UAEPAVCell@2@PAV32@H@Z
Cell* Entity::ApplyPlacementMarks(Cell* cell, int options)
{
    if (HasMoved())
    {
        if (options & kOptionUpdatePlaces)
        {
            m_element.Get()->UpdatePlaces(options);
            options &= ~kOptionUpdatePlaces;
        }
        m_flags &= ~kHasMoved;
    }
    if (options & kOptionEnterCell)
    {
        if (!cell)
            cell = g_physicsWorld->GetMainCell().Get();
        cell->AddEntity(this);
    }
    return cell;
}

// Moves the object and turns it so that one axis points along the direction.
// FUNCTION: 0052b4a0 ?SetTurnedTransform@Entity@Adept@@QAEXABUMatrix4x3@@ABUVec3@@@Z
void Entity::SetTurnedTransform(const Matrix4x3& transform, const Vec3& direction)
{
    Matrix4x3 matrix(transform);
    matrix.position = Vec3(transform.position);                        // once more, as a copy
    ((DirectionFrame&)matrix).TurnAxis(direction, 1, 2, 0);
    SetTransform(matrix);
}

// Gives the model for the names "m" and "model".
// FUNCTION: 0052b560 ?GetReferenceByName@Entity@Adept@@UAEHVSharedWString@@@Z
int Entity::GetReferenceByName(SharedWString name)
{
    if (wcscmp(name.GetText(), L"m") != 0 && wcscmp(name.GetText(), L"model") != 0)
        return 0;
    return (int)m_model.Get();
}

// Gets the debug text of the AI of this object; false without an AI.
// FUNCTION: 0052b670 ?GetLinkedText@Entity@Adept@@UAE_NAAVSharedWString@@@Z
bool Entity::GetLinkedText(SharedWString& text)
{
    gaia::AI* ai = (gaia::AI*)m_ai.LookUp();
    if (!ai)
        return false;
    text = L"";
    ai->GetDebugText(text, false);
    return true;
}

// Checks whether an object vanishes after a round, and writes this to the log.
// FUNCTION: 0052b6f0 ?DeletesAfterRound@Entity@Adept@@QAE_NXZ
bool Entity::DeletesAfterRound()
{
    EntityModel* model = (EntityModel*)m_model.Get();
    GAME_LOG(1, "cacheclean", ("Entity::DeletesAfterRound %016I64X, %08x : %08x", m_modelId.m_value, model, m_model.GetCount()));
    if (!model)
        return true;
    // ORIGINAL BUG: this takes the bit that says whether the object has a value of its own, not the value. So it is always yes then.
    return (m_settings & 8 ? m_settings >> 3 : model->GetSettings()) & 1;
}

// The second yes or no setting: the own value of the object, or else that of its model.
// FUNCTION: 0052b830 ?GetSetting1@Entity@Adept@@QAEIXZ
unsigned Entity::GetSetting1()
{
    EntityModel* model = (EntityModel*)m_model.Get();
    unsigned settings = m_settings;
    if (!(settings & 0x10))
        settings = model->GetSettings();
    return (settings >> 1) & 1;
}

// The third yes or no setting: the own value of the object, or else that of its model.
// FUNCTION: 0052b890 ?GetSetting2@Entity@Adept@@QAEIXZ
unsigned Entity::GetSetting2()
{
    EntityModel* model = (EntityModel*)m_model.Get();
    unsigned settings = m_settings;
    if (!(settings & 0x20))
        settings = model->GetSettings();
    return (settings >> 2) & 1;
}

// Sets the marks of an object back to their loaded values and enters it in the world again.
// FUNCTION: 0052b8f0 ?Restart@Entity@Adept@@UAEXXZ
void Entity::Restart()
{
    m_flags = m_loadedFlags;
    m_state = -1;
    m_self = this;
    ErrorList errors;
    Activate(&errors);
}

// Creates an object from its settings at a given place and reports errors.
// FUNCTION: 0052b9d0 ?CreateFromModel@Entity@Adept@@SAPAV12@ABUResourceId@@ABUMatrix4x3@@IIW4HandlePool@@PAVElement@Elemental@@PAVStream@IO@@@Z
Entity* Entity::CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, HandlePool pool,
                                Elemental::Element* element, IO::Stream* stream)
{
    ErrorList errors;
    Entity* entity = CreateFromModel(model, place, mask, flags, &errors, pool, element, stream);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    return entity;
}

// The same for a given place in the handle table.
// FUNCTION: 0052baf0 ?CreateFromModel@Entity@Adept@@SAPAV12@ABUResourceId@@ABUMatrix4x3@@IIUHandleIndex@@PAVElement@Elemental@@PAVStream@IO@@@Z
Entity* Entity::CreateFromModel(const ResourceId& model, const Matrix4x3& place, unsigned mask, unsigned flags, HandleIndex index,
                                Elemental::Element* element, IO::Stream* stream)
{
    ErrorList errors;
    Entity* entity = CreateFromModel(model, place, mask, flags, &errors, index, element, stream);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    return entity;
}

// FUNCTION: 0052bc10 ??1Entity@Adept@@UAE@XZ
// FUNCTION: 0052bf50 ??_GEntity@Adept@@UAEPAXI@Z
Entity::~Entity()
{
    --g_numEntities;
    m_children.ReleaseAll();
    gaia::AI* ai = (gaia::AI*)m_ai.LookUp();
    if (ai)
        ai->RegisterWithWorld();
    RootJointElement* element = m_element.LookUp();
    if (element)
        element->Release();
}

// FUNCTION: 0052bd30 ?Vf16@Entity@Adept@@UAEXXZ
void Entity::Vf16() {}

// FUNCTION: 0052bd40 ?Vf17@Entity@Adept@@UAE_NHH@Z
bool Entity::Vf17(int unknown1, int unknown2) { return true; }

// FUNCTION: 0052bd50 ?IsMovable@Entity@Adept@@UAE_NXZ
bool Entity::IsMovable() { return false; }

// FUNCTION: 0052bd60 ?Vf19@Entity@Adept@@UAE_NXZ
bool Entity::Vf19() { return true; }

// FUNCTION: 0052bd70 ?IsReady@Entity@Adept@@UAE_NXZ
bool Entity::IsReady() { return true; }

// FUNCTION: 0052bd80 ?Vf1F@Entity@Adept@@UAE_NXZ
bool Entity::Vf1F() { return true; }

// FUNCTION: 0052bd90 ?Vf20@Entity@Adept@@UAEXXZ
void Entity::Vf20() {}

// FUNCTION: 0052bda0 ?Vf29@Entity@Adept@@UAEXXZ
void Entity::Vf29() {}

// FUNCTION: 0052bdb0 ?Vf2A@Entity@Adept@@UAEXXZ
void Entity::Vf2A() {}

// FUNCTION: 0052bdc0 ?Vf2F@Entity@Adept@@UAE_NH@Z
bool Entity::Vf2F(int unknown) { return false; }

// FUNCTION: 0052bdd0 ?Vf30@Entity@Adept@@UAE_NXZ
bool Entity::Vf30() { return false; }

// FUNCTION: 0052bde0 ?Vf36@Entity@Adept@@UAEMH@Z
float Entity::Vf36(int unknown) { return 0.0f; }

// FUNCTION: 0052bdf0 ?Vf3F@Entity@Adept@@UAEMXZ
float Entity::Vf3F() { return 0.0f; }

// FUNCTION: 0052be00 ?Vf40@Entity@Adept@@UAEMXZ
float Entity::Vf40() { return 0.0f; }

// FUNCTION: 0052be10 ?Vf41@Entity@Adept@@UAEMXZ
float Entity::Vf41() { return 0.0f; }

// FUNCTION: 0052be20 ?Vf48@Entity@Adept@@UAEMXZ
float Entity::Vf48() { return 0.0f; }

// FUNCTION: 0052be30 ?Vf4A@Entity@Adept@@UAEABUMatrix4x3@@XZ
const Matrix4x3& Entity::Vf4A() { return Vf49(0); }

// FUNCTION: 0052be40 ?Vf4B@Entity@Adept@@UAEHXZ
int Entity::Vf4B() { return 0; }

// Returns a shared zero vector, which is set up at the first call.
// FUNCTION: 0052be60 ?GetNoVelocity@Adept@@YAABUVec3@@XZ
const Vec3& GetNoVelocity()
{
    // Copied as a block, not number by number as a Vec3 is.
    struct Block { float x, y, z; };
    static const Block none = (const Block&)Vec3::NoDirection();       // 0x01279630
    return (const Vec3&)none;
}

// FUNCTION: 0052bec0 ?GetVelocity@Entity@Adept@@UAEABUVec3@@XZ
const Vec3& Entity::GetVelocity() { return GetNoVelocity(); }

// FUNCTION: 0052bed0 ?GetSpin@Entity@Adept@@UAEABUVec3@@XZ
const Vec3& Entity::GetSpin() { return GetNoVelocity(); }

// Always the zero vector; objects that move have their own version.
// FUNCTION: 0052bee0 ?Vf44@Entity@Adept@@UAE?AUVec3@@XZ
Vec3 Entity::Vf44() { return GetNoVelocity(); }

// Always the zero vector; objects that move have their own version.
// FUNCTION: 0052bf00 ?Vf45@Entity@Adept@@UAEABUVec3@@XZ
const Vec3& Entity::Vf45() { return GetNoVelocity(); }

// Always the zero vector; objects that move have their own version.
// FUNCTION: 0052bf10 ?Vf46@Entity@Adept@@UAEABUVec3@@XZ
const Vec3& Entity::Vf46() { return GetNoVelocity(); }

// Always the zero vector; objects that move have their own version.
// FUNCTION: 0052bf20 ?Vf47@Entity@Adept@@UAEABUVec3@@XZ
const Vec3& Entity::Vf47() { return GetNoVelocity(); }

// Returns where a part of the object is in the world; without a part, the place of the main one.
// FUNCTION: 0052bf30 ?Vf49@Entity@Adept@@UAEABUMatrix4x3@@PAVElement@Elemental@@@Z
const Matrix4x3& Entity::Vf49(Elemental::Element* element)
{
    if (!element)
        element = m_element.Get();
    return element->GetWorldPlace();
}

// FUNCTION: 0052bfd0 ??0Entity@Adept@@QAE@PAVClassData@@@Z
Entity::Entity(ClassData* classData) : Component(classData), m_team(0xff)
{
    m_ai = 0;
    m_givenElement = 0;
    m_flags = 0;
    m_state = 0;
    m_self = this;
    m_parent = 0;
    m_unknown74 = 0;
    m_settings = 0;
    m_stepNumber = 0;
    m_unknown58 = false;
}

// Removes an object from the world and puts it on the list of objects to be deleted.
// FUNCTION: 0052c090 ?Delete@Entity@Adept@@UAEXXZ
void Entity::Delete()
{
    if (!IsRemoved())
    {
        if (g_entityManager)
            g_entityManager->RemoveEntity(this);
        {
            DeleteList& list = g_entityManager->GetDeleteList();
            CountedLockGuard guard(&list.m_lock);
            list.m_entities += this;
        }
        m_flags |= kIsRemoved;
    }
}

// Like Delete; also tells the AI of the object.
// FUNCTION: 0052c130 ?Condemn@Entity@Adept@@UAEXXZ
void Entity::Condemn()
{
    if (!IsRemoved())
    {
        if (g_entityManager)
            g_entityManager->RemoveEntity(this);
        {
            DeleteList& list = g_entityManager->GetDeleteList();
            CountedLockGuard guard(&list.m_lock);
            list.m_entities += this;
        }
        m_flags |= kIsRemoved;
        AIInterface* ai = m_ai.Get();
        if (ai)
            ai->RegisterWithWorld();
    }
}

// Takes another object into the list of an object, together with its model.
// FUNCTION: 0052c1f0 ?AddEntity@Entity@Adept@@UAEXPAV12@@Z
void Entity::AddEntity(Entity* entity)
{
    entity->m_parent = this;
    m_children += entity;
    RootJointElement* element = entity->m_element.LookUp();
    if (element)
    {
        entity->m_flags |= kHasMoved;
        m_element.Get()->AddChild(element);
    }
}

// Starts to load what an object needs and lets the world wait for it.
// FUNCTION: 0052c2a0 ?StartLoading@Entity@Adept@@UAEXXZ
void Entity::StartLoading()
{
    m_flags |= kIsSwitchedOn;
    if (GetParent() == g_physicsWorld && m_state != kStateHidden)
        g_entityManager->AddWaitingObject(this);
    RootJointElement* element = m_element.LookUp();
    if (element && !element->GetLoadState())
    {
        Elemental::RequestReference request = IO::NewRequest(0, (int (*)(IO::FinishedRequest*))OnElementLoaded, this, 0, 0);
        IO::WaitingRequests& requests = m_requests;
        if (request.m_request)
        {
            int number = request.m_request->m_number;
            requests.Add(number);
        }
        element->OnRequestDone(&request);
    }
    if (m_state != kStateHidden)
        Vf39();
}

// FUNCTION: 0052c3b0 ?Create@Entity@Adept@@SAPAV12@W4HandlePool@@@Z
Entity* Entity::Create(HandlePool pool) { return new (pool) Entity(s_class); }

// FUNCTION: 0052c3e0 ?CreateAt@Entity@Adept@@SAPAV12@UHandleIndex@@@Z
Entity* Entity::CreateAt(HandleIndex index) { return new (index) Entity(s_class); }

// FUNCTION: 0052c410 ?RegisterClass@Entity@Adept@@SAXXZ
void Entity::RegisterClass()
{
    s_class = new EntityClassData(L"Adept::Entity", Component::s_class, kClassGroupAdept, 0, 5, s_versions, 0, 0, Create, CreateAt);
}
}
