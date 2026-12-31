// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Hell.cpp - the cell for all objects that stand outside of the map. The functions are at 0x005265b0-0x00526ce1 in the exe.
#include "Hell.h"
#include "AdeptJointElement.h"
#include "EffectLockGuard.h"
#include "ElementalSnapshot.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "Stream.h"
#include "World.h"

namespace Adept
{
NodeClassData* Hell::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f21e3c

// The getter surely stands in the header of Entity in the original; here it stands apart so that the shared header stays as it is.
class EntityOfHell : public Entity
{
public:
    // INLINE: 00526690 ?GetLastState@EntityOfHell@Adept@@QBEHXZ
    int GetLastState() const { return m_lastState; }
};

// FUNCTION: 005265b0 ?UnregisterClass@Hell@Adept@@SAXXZ
void Hell::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005265e0 ??0Hell@Adept@@QAE@PAVClassData@@@Z
Hell::Hell(ClassData* classData) : Cell(classData) {}

// FUNCTION: 00526600 ?AddViewPoint@Hell@Adept@@UAEXPBX@Z
void Hell::AddViewPoint(const void* viewPoint) {}

// Empty.
// FUNCTION: 00526610 ?Vf27@Hell@Adept@@UAEXH@Z
void Hell::Vf27(int unknown) {}

// Empty.
// FUNCTION: 00526620 ?Vf28@Hell@Adept@@UAEXH@Z
void Hell::Vf28(int unknown) {}

// Empty.
// FUNCTION: 00526630 ?Vf29@Hell@Adept@@UAEXHH@Z
void Hell::Vf29(int unknown1, int unknown2) {}

// FUNCTION: 00526640 ?FindCellAt@Hell@Adept@@UAEPAVCell@2@ABUVec3@@@Z
Cell* Hell::FindCellAt(const Vec3& place) { return this; }

// FUNCTION: 00526650 ?FindCell@Hell@Adept@@UAEPAVCell@2@PAVElement@Elemental@@H@Z
Cell* Hell::FindCell(Elemental::Element* element, int unknown) { return this; }

// FUNCTION: 00526660 ??1Hell@Adept@@UAE@XZ
// FUNCTION: 005266f0 ??_GHell@Adept@@UAEPAXI@Z
Hell::~Hell() {}

// FUNCTION: 00526670 ?SetState@Hell@Adept@@UAEXH@Z
void Hell::SetState(int state) { Cell::SetState(state); }

// FUNCTION: 005266b0 ?Create@Hell@Adept@@SAPAXW4HandlePool@@@Z
void* Hell::Create(HandlePool pool) { return new (pool) Hell(s_class); }

// FUNCTION: 00526720 ?Load@Hell@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Hell::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Cell::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        m_state = kStateOff;
}

// FUNCTION: 00526760 ?Save@Hell@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Hell::Save(IO::Stream* stream, ErrorList* errors) { Cell::Save(stream, errors); }

// Takes what is drawn of the object as a child.
// FUNCTION: 00526770 ?InsertEntity@Hell@Adept@@UAEXPAVEntity@2@@Z
void Hell::InsertEntity(Entity* entity) { AddChild(entity->GetElementHandle().LookUp()); }

// Takes the element of an object out of the children.
// FUNCTION: 005267c0 ?RemoveEntity@Hell@Adept@@UAEXPAVEntity@2@@Z
void Hell::RemoveEntity(Entity* entity) { RemoveChild(entity->GetElementHandle().LookUp()); }

// FUNCTION: 00526810 ?RegisterClass@Hell@Adept@@SAXXZ
void Hell::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Hell", Cell::s_class, kClassGroupAdept, 32, 6, s_versions, Create);
}

// Takes out a child, which has no parent afterwards.
// FUNCTION: 00526910 ?RemoveChild@Hell@Adept@@UAEXPAVChild@Elemental@@@Z
void Hell::RemoveChild(Elemental::Child* child)
{
    Entity* entity = (Entity*)child->GetOwner();
    entity->SetState(((EntityOfHell*)entity)->GetLastState(), 0);
    Generic::Lock* lock = &m_children.m_lock;
    lock->Enter();
    m_children.Remove(child);
    child->ClearParent();
    lock->Leave();
}

// Draws all children that are in view.
// FUNCTION: 00526960 ?Draw@Hell@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void Hell::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    TidyObjectList<Elemental::Child>::Iterator i(m_children);
    while (Elemental::Child* child = i.Get())
    {
        i.Next();
        snapshot->DrawIfVisible(child, scope);
    }
}

// The object of the child is switched on or off like the cell.
// FUNCTION: 005269d0 ?AddChild@Hell@Adept@@UAEXPAVChild@Elemental@@@Z
void Hell::AddChild(Elemental::Child* child)
{
    {
        sr::EffectLockGuard guard(&m_children.m_lock);
        m_children += child;
    }
    child->SetParentHandle(this);
    Entity* entity = (Entity*)child->GetOwner();
    int oldState = entity->IsActive();
    entity->SetState(1, 0);
    if (m_state != oldState && oldState != 0x10 && oldState != 0x20)
    {
        if (m_state == kStateOff)
            entity->SwitchOff();
        else
            entity->SwitchOn(0);
    }
}

// Runs when a file with objects was loaded. The cell is the context of the request.
// FUNCTION: 00526ae0 ?OnObjectsLoaded@Hell@Adept@@CAHPAUFinishedRequest@IO@@@Z
int Hell::OnObjectsLoaded(IO::FinishedRequest* request)
{
    Hell* cell = (Hell*)request->m_request->m_context;
    IO::Stream* stream = request->m_request->m_stream;
    while (stream->GetRemaining() > 0)
    {
        ErrorList errors;
        Entity* entity = Entity::CreateFrom(stream, &errors, (HandlePool)0, 0, Entity::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        entity->SetParent(g_physicsWorld);
        RootJointElement* element = entity->GetElementHandle().LookUp();
        cell->m_children += element;
        element->SetParentHandle(cell);
    }
    request->Release();
    return 0;
}
}
