// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalGroup.cpp - the name is ours, the exe does not give the original one away.
// Several elements that move together. The functions are at 0x005704e0-0x00570c94 in the exe.
#include "ElementalGroup.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Group::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f29048

// Written when the class is registered and used nowhere else.
static int s_unknown01279B80;

// FUNCTION: 005704e0 ?UnregisterClass@Group@Elemental@@SAXXZ
void Group::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destroys a group of scene objects and lets go of all its members.
// FUNCTION: 00570570 ??1Group@Elemental@@UAE@XZ
Group::~Group() { m_children.ReleaseAll(); }

// Loads a group of placed objects and adds every part to the group.
// FUNCTION: 00570620 ?Load@Group@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Group::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Child::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    unsigned count;
    stream->ReadBytes(&count, sizeof(count));
    while (count)
    {
        --count;
        Child* child = (Child*)CreateFromStream(stream, errors, (HandlePool)4, Child::s_class);
        if (errors->HasErrors())
            return;
        AddChild(child);
    }
}

// Takes an object out of the list of a group and clears its pointer to the group.
// FUNCTION: 005706e0 ?RemoveChild@Group@Elemental@@UAEXPAVChild@2@@Z
void Group::RemoveChild(Child* child)
{
    m_children -= child;
    child->ClearParent();
}

// Saves a group of placed objects with all of its parts.
// FUNCTION: 00570700 ?Save@Group@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Group::Save(IO::Stream* stream, ErrorList* errors)
{
    Child::Save(stream, errors);
    if (errors->HasErrors())
        return;
    ObjectList<Child>::Iterator it(m_children);
    int count = it.GetCount();
    stream->WriteBytes(&count, sizeof(count));
    for (Child* child = it.Get(); child; child = it.Get())
    {
        ++it;
        child->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
}

// Updates the place of a group and, when asked to, the places of all its parts.
// FUNCTION: 005707a0 ?UpdatePlaces@Group@Elemental@@UAEXI@Z
void Group::UpdatePlaces(unsigned what)
{
    if ((m_flags & kVisibility) == kIsHidden)
    {
        m_flags &= ~kHasMoved;
        return;
    }
    Child::UpdatePlaces(what);
    if (what & kUpdateChildren)
    {
        ObjectList<Child>::Iterator it(m_children);
        while (Child* child = it.Get())
        {
            child->UpdatePlaces(what);
            ++it;
        }
    }
}

// Lets all parts of a group add themselves to the drawing of a frame.
// FUNCTION: 00570830 ?Draw@Group@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void Group::Draw(Snapshot* snapshot, ParameterScope* scope, int)
{
    ObjectList<Child>::Iterator it(m_children);
    while (Child* child = it.Get())
    {
        snapshot->DrawIfVisible(child, scope);
        ++it;
    }
}

// FUNCTION: 00570a60 ??0Group@Elemental@@QAE@PAVClassData@@@Z
Group::Group(ClassData* classData) : Child(classData) {}

// Creates an object of its class: gets 352 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00570ae0 ?Create@Group@Elemental@@SAPAXW4HandlePool@@@Z
void* Group::Create(HandlePool pool) { return new (pool) Group(s_class); }

// Adds an object to a group and lets it know the group.
// FUNCTION: 00570b10 ?AddChild@Group@Elemental@@UAEXPAVChild@2@@Z
void Group::AddChild(Child* child)
{
    m_children += child;
    child->SetParentHandle(this);
}

// FUNCTION: 00570b90 ?RegisterClass@Group@Elemental@@SAXXZ
void Group::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Group", Child::s_class, kClassGroupElemental, 3, 0, s_versions, Create);
    s_unknown01279B80 = 0;
}
}
