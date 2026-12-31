// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// The parts of a level, which hold its objects and what is drawn. The functions are at 0x004f7400-0x004f885d in the exe.
#include "AdeptCell.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptWorld.h"
#include "Application.h"
#include "ComponentPlacement.h"
#include "ElementalCamera.h"
#include "EffectLockGuard.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "Requests.h"
#include "SharedString.h"
#include "Stream.h"
#include "World.h"

namespace Adept
{
NodeClassData* Cell::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6 };    // 0x00f200b4

bool g_loadsObjectsOfCells = true;                                     // 0x010f1f9c  never changed

// FUNCTION: 004f7400 ?UnregisterClass@Cell@Adept@@SAXXZ
void Cell::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Moves an object to the cell in which it stands now.
// FUNCTION: 004f7580 ?AddEntity@Cell@Adept@@UAEXPAVEntity@2@@Z
void Cell::AddEntity(Entity* entity)
{
    Cell* cell = entity->FindSector(this);
    Cell* oldCell = entity->GetCell();
    if (cell != oldCell)
    {
        RootJointElement* element = entity->m_element.Get();
        if (oldCell)
            oldCell->RemoveChild(element);
        cell->AddChild(element);
    }
    if (entity->GetPlacing() == Entity::kPlaceLater)
        entity->SetPlacing(0);
}

// FUNCTION: 004f76a0 ?RegisterClass@Cell@Adept@@SAXXZ
void Cell::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Cell", Elemental::Element::s_class, 8, 4, 6, s_versions, 0);
}

// Takes an object out: from the physics world when nothing of it is drawn, else from the element above its own.
// FUNCTION: 004f77c0 ?RemoveEntity@Cell@Adept@@UAEXPAVEntity@2@@Z
void Cell::RemoveEntity(Entity* entity)
{
    if (entity->HasNoElement())
    {
        g_physicsWorld->m_objects -= entity;
    }
    else
    {
        RootJointElement* element = entity->m_element.Get();
        element->GetParentHandle().Get()->RemoveChild(element);
    }
    entity->SetParent(0);
}

// Reads which files hold the objects. They are loaded when the cell is switched on for the first time.
// FUNCTION: 004f7950 ?Load@Cell@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Cell::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Elemental::Element::Load(stream, ClassKey(key, s_class), errors);
    if (errors->GetCount() <= 0)
    {
        m_state = kStateOff;
        IO::ReadValue(stream, m_files);
        m_isFileRequested.Fill(false, m_files.GetSize());
    }
}

// FUNCTION: 004f7a30 ?Save@Cell@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Cell::Save(IO::Stream* stream, ErrorList* errors)
{
    Elemental::Element::Save(stream, errors);
    if (errors->GetCount() <= 0)
        IO::WriteValue(stream, m_files);
}

// FUNCTION: 004f7cd0 ??1Cell@Adept@@UAE@XZ
Cell::~Cell()
{
    m_children.m_lock.Enter();
    Elemental::Child* child;
    while ((child = m_children.GetFirst()) != 0)
    {
        m_children.m_lock.Leave();
        Entity* entity = (Entity*)child->GetOwner();
        if (entity)
            entity->Release();
        m_children.m_lock.Enter();
    }
    m_children.m_lock.Leave();
    m_populations.ReleaseAll();
}

// Takes out a child, which has no parent afterwards.
// FUNCTION: 004f7df0 ?RemoveChild@Cell@Adept@@UAEXPAVChild@Elemental@@@Z
void Cell::RemoveChild(Elemental::Child* child)
{
    Generic::Lock* lock = &m_children.m_lock;
    lock->Enter();
    m_children.Remove(child);
    child->ClearParent();
    lock->Leave();
}

// Sets the objects of the cell to their places when the cell has moved.
// FUNCTION: 004f7e30 ?UpdatePlaces@Cell@Adept@@UAEXI@Z
void Cell::UpdatePlaces(unsigned what)
{
    if (what & kUpdateChildren)
    {
        sr::EffectLockGuard guard(&m_children.m_lock);
        TidyObjectList<Elemental::Child>::Iterator i(m_children);
        Elemental::Child* child;
        while ((child = i.Get()) != 0)
        {
            i.Next();
            ((Entity*)child->GetOwner())->ApplyPlacementMarks(0, ~Entity::kOptionEnterCell);
        }
    }
    m_flags &= ~kHasMoved;
}

// Something that is drawn is switched on or off like the cell.
// FUNCTION: 004f8020 ?AddChild@Cell@Adept@@UAEXPAVChild@Elemental@@@Z
void Cell::AddChild(Elemental::Child* child)
{
    child->SetParentHandle(this);
    {
        sr::EffectLockGuard guard(&m_children.m_lock);
        m_children += child;
    }
    Entity* entity = (Entity*)child->GetOwner();
    if (entity && m_state != entity->IsActive())
    {
        if (m_state == kStateOff)
            entity->SwitchOff();
        else
            entity->SwitchOn(0);
    }
}

// Objects that are not drawn go into the list of the world.
// FUNCTION: 004f8120 ?InsertEntity@Cell@Adept@@UAEXPAVEntity@2@@Z
void Cell::InsertEntity(Entity* entity)
{
    bool hasNoElement = entity->HasNoElement();
    World* world = g_physicsWorld;
    if (hasNoElement)
    {
        entity->SetParent(world);
        world->m_objects += entity;
        entity->SwitchOn(0);
        if (entity->GetState() != 1)
            g_entityManager->AddWaitingObject(entity);
    }
    else
    {
        RootJointElement* element = entity->m_element.Get();
        entity->SetParent(world);
        AddChild(element);
    }
}

// A file with objects is there: makes the group of objects that it holds and keeps it.
// FUNCTION: 004f8190 ?OnObjectsLoaded@Cell@Adept@@CAHPAUFinishedRequest@IO@@@Z
int Cell::OnObjectsLoaded(IO::FinishedRequest* request)
{
    Cell* cell = (Cell*)request->m_request->m_context;
    ErrorList errors;
    const ClassData* classData = Population::s_class;
    IO::LoadRequest* loadRequest = request->m_request;
    IO::Stream* stream = loadRequest->m_stream;
    Population* population = (Population*)CreateFromStream(stream, &errors, (HandlePool)4, classData);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    cell->m_populations += population;
    {
        ObjectListBase::Iterator i = population->GetObjects();
        for (Node* placement = (Node*)i.GetObject(); placement; placement = (Node*)i.GetObject())
        {
            i.Next();
            g_physicsWorld->CreatePlacedThing(placement, cell);
        }
    }
    request->Release();
    return 0;
}

// The numbers of a Matrix4x3, copied as a block.
struct __declspec(align(16)) MatrixNumbers
{
    float  m_axes[9];
    float  x, y, z;
};

// The same; the objects stand relative to the first camera.
// FUNCTION: 004f8330 ?OnPlacedObjectsLoaded@Cell@Adept@@CAHPAUFinishedRequest@IO@@@Z
int Cell::OnPlacedObjectsLoaded(IO::FinishedRequest* request)
{
    Cell* cell = (Cell*)request->m_request->m_context;
    ErrorList errors;
    const ClassData* classData = Population::s_class;
    IO::LoadRequest* loadRequest = request->m_request;
    IO::Stream* stream = loadRequest->m_stream;
    Population* population = (Population*)CreateFromStream(stream, &errors, (HandlePool)4, classData);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    cell->m_populations += population;
    {
        ObjectListBase::Iterator i = population->GetObjects();
        MatrixNumbers place = (const MatrixNumbers&)g_application->GetCamera(0).LookUp()->GetWorldPlace();
        for (ComponentPlacement* placement = (ComponentPlacement*)i.GetObject(); placement; placement = (ComponentPlacement*)i.GetObject())
        {
            i.Next();
            Vec3 position(placement->GetPosition());
            World* world = g_physicsWorld;
            placement->SetPosition(Vec3(place.x + position.x, place.y + position.y, place.z + position.z));
            world->CreatePlacedThing(placement, cell);
        }
    }
    request->Release();
    return 0;
}

// Notes an object that belongs to the cell without being its child.
// FUNCTION: 004f85c0 ?AddLooseEntity@Cell@Adept@@IAEXPAVEntity@2@@Z
void Cell::AddLooseEntity(Entity* entity)
{
    m_entities += entity;
}

// FUNCTION: 004f8640 ??0Cell@Adept@@QAE@PAVClassData@@@Z
Cell::Cell(ClassData* classData) : Elemental::Element(classData)
{
}

// Switches all objects of the cell. The first time that it is switched on it asks for the files with its objects.
// FUNCTION: 004f8710 ?SetState@Cell@Adept@@UAEXH@Z
void Cell::SetState(int state)
{
    int oldState = m_state;
    m_state = state;
    {
        sr::EffectLockGuard guard(&m_children.m_lock);
        TidyObjectList<Elemental::Child>::Iterator i(m_children);
        Elemental::Child* child;
        while ((child = i.Get()) != 0)
        {
            i.Next();
            if (state == kStateOff)
                ((Entity*)child->GetOwner())->SwitchOff();
            else
                ((Entity*)child->GetOwner())->SwitchOn(0);
        }
    }
    if (oldState == kStateOff && g_loadsObjectsOfCells)
    {
        for (int i = 0; i < m_files.GetSize(); i++)
        {
            if (!m_isFileRequested[i])
            {
                m_isFileRequested[i] = true;
                IO::RequestReference request = IO::NewRequest(0, OnObjectsLoaded, this, 0, 0);
                IO::StartRequest(m_files[i], request);
            }
        }
    }
}
}

// INSTANTIATE: template class TidyObjectList<Elemental::Child>;
// INSTANTIATE: template class Adept::LockedObjectList<Elemental::Child>;
// INSTANTIATE: template class ObjectList<Adept::Population>;
// INSTANTIATE: template class ObjectList<Adept::Entity>;
// INSTANTIATE: template class Array<bool>;
// Goes to the first object that still exists and takes out the others on the way.
// INLINE: 004f78a0 ?First@Iterator@?$TidyObjectList@VChild@Elemental@@@@QAEAAV12@XZ
// INLINE: 004f7a60 ?GetFirst@?$TidyObjectList@VChild@Elemental@@@@QAEPAVChild@Elemental@@XZ
// Goes to the next object that still exists and takes out the others on the way.
// INLINE: 004f7b00 ?Next@Iterator@?$TidyObjectList@VChild@Elemental@@@@QAEAAV12@XZ
// INLINE: 004f7bb0 ?Get@Iterator@?$TidyObjectList@VChild@Elemental@@@@QAEPAVChild@Elemental@@XZ
// INLINE: 004f7430 ??1?$ObjectList@VPopulation@Adept@@@@QAE@XZ
// INLINE: 004f7440 ??1?$TidyObjectList@VChild@Elemental@@@@QAE@XZ
// INLINE: 004f7460 ??EIterator@?$ObjectList@VPopulation@Adept@@@@QAEAAV01@XZ
// INLINE: 004f75f0 ??Z?$ObjectList@VPopulation@Adept@@@@QAEAAV0@PBVPopulation@Adept@@@Z
// INLINE: 004f7610 ?SetSize@?$Array@_N@@QAEXH@Z
// INLINE: 004f77a0 ??1?$LockedObjectList@VChild@Elemental@@@Adept@@QAE@XZ
// INLINE: 004f7830 ?Fill@?$Array@_N@@QAEXAB_NH@Z
// INLINE: 004f7c60 ??Z?$TidyObjectList@VChild@Elemental@@@@QAEAAV0@PBVChild@Elemental@@@Z
// INLINE: 004f7c90 ??EIterator@?$TidyObjectList@VChild@Elemental@@@@QAEAAV01@XZ
// INLINE: 004f7cb0 ??0Iterator@?$TidyObjectList@VChild@Elemental@@@@QAE@AAV1@@Z
// INLINE: 004f7f40 ??0?$ObjectList@VPopulation@Adept@@@@QAE@XZ
// INLINE: 004f7f60 ??Y?$ObjectList@VPopulation@Adept@@@@QAEAAV0@PBVPopulation@Adept@@@Z
// INLINE: 004f7fb0 ??0?$TidyObjectList@VChild@Elemental@@@@QAE@XZ
// INLINE: 004f7fd0 ??Y?$TidyObjectList@VChild@Elemental@@@@QAEAAV0@PBVChild@Elemental@@@Z
// INLINE: 004f8610 ??0?$LockedObjectList@VChild@Elemental@@@Adept@@QAE@XZ
