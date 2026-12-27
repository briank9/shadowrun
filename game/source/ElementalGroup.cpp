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

// FUNCTION: 00570570 ??1Group@Elemental@@UAE@XZ
Group::~Group() { m_children.ReleaseAll(); }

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

// FUNCTION: 005706e0 ?RemoveChild@Group@Elemental@@UAEXPAVChild@2@@Z
void Group::RemoveChild(Child* child)
{
    m_children -= child;
    child->ClearParent();
}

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

// FUNCTION: 00570ae0 ?Create@Group@Elemental@@SAPAXW4HandlePool@@@Z
void* Group::Create(HandlePool pool) { return new (pool) Group(s_class); }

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
