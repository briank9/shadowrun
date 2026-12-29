// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalRoot.cpp - the name is ours, the exe does not give the original one away.
// The uppermost elements. The functions are at 0x005436d0-0x0054403d in the exe.
#include "ElementalRoot.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Root::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f282d8

// FUNCTION: 005436d0 ?UnregisterClass@Root@Elemental@@SAXXZ
void Root::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00543720 ?Save@Root@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Root::Save(IO::Stream* stream, ErrorList* errors)
{
    Element::Save(stream, errors);
    if (errors->HasErrors())
        return;
    unsigned short count = m_children.GetSize();
    stream->WriteBytes(&count, sizeof(count));
    for (unsigned short i = 0; i < count; ++i)
    {
        m_children[i].LookUp()->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
}

// FUNCTION: 005437e0 ??0Root@Elemental@@QAE@PAVClassData@@@Z
Root::Root(ClassData* classData) : Element(classData) {}

// FUNCTION: 00543810 ?Vf1E@Root@Elemental@@UAE_NXZ
bool Root::Vf1E() { return false; }

// FUNCTION: 00543820 ?GetSize@Root@Elemental@@UAEHXZ
int Root::GetSize() { return m_children.GetSize(); }

// Destroys a group object and lets go of the objects in it.
// FUNCTION: 00543830 ??1Root@Elemental@@UAE@XZ
Root::~Root()
{
    unsigned short count = m_children.GetSize();
    for (unsigned short i = 0; i < count; ++i)
    {
        Child* child = m_children[i].LookUp();
        if (child)
            child->Release();
    }
}

// Creates a scene element of 0xd0 bytes in the given memory pool, with two empty fields after the part of its base class.
// FUNCTION: 00543910 ?Create@Root@Elemental@@SAPAXW4HandlePool@@@Z
void* Root::Create(HandlePool pool) { return new (pool) Root(s_class); }

// Attaches a child object: puts its handle into the first slot of the handle array that is empty or stale, and stores this object as
// the owner of the child.
// FUNCTION: 00543960 ?AddChild@Root@Elemental@@UAEXPAVChild@2@@Z
void Root::AddChild(Child* child)
{
    int i = 0;
    for (; i < m_children.GetSize(); ++i)
    {
        if (!m_children[i].LookUp())
            break;
    }
    // ORIGINAL BUG: writes behind the end of the table when all places are taken.
    m_children[i] = child;
    child->SetParentHandle(this);
}

// Takes an element out: its place in the list becomes empty, and it has no parent any more.
// FUNCTION: 00543a00 ?RemoveChild@Root@Elemental@@UAEXPAVChild@2@@Z
void Root::RemoveChild(Child* child)
{
    unsigned short count = m_children.GetSize();
    for (unsigned short i = 0; i < count; ++i)
    {
        if (m_children[i].LookUp() == child)
        {
            m_children[i] = 0;
            break;
        }
    }
    child->ClearParent();
}

// Updates the places of all objects in a group object.
// FUNCTION: 00543ab0 ?UpdatePlaces@Root@Elemental@@UAEXI@Z
void Root::UpdatePlaces(unsigned what)
{
    m_flags &= ~kHasMoved;
    if ((m_flags & kVisibility) == kIsHidden)
        return;
    if (!(what & kUpdateChildren))
        return;
    for (unsigned short i = 0; i < m_children.GetSize(); ++i)
    {
        Child* child = m_children[i].LookUp();
        if (child)
            child->UpdatePlaces(what);
    }
}

// Draws all visible children. Each one gets a scope of its own for its parameters, inside that of the root.
// FUNCTION: 00543b50 ?Draw@Root@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void Root::Draw(Snapshot* snapshot, ParameterScope* scope, int)
{
    ParameterScope* own = snapshot->OpenScope(scope, this, true);
    if (!own)
        return;
    own->EnsureSorted(snapshot);
    for (unsigned short i = 0; i < m_children.GetSize(); ++i)
    {
        Child* child = m_children[i].LookUp();
        if (child)
        {
            ParameterScope* inner = snapshot->OpenScope(own, child, true);
            if (inner)
            {
                inner->EnsureSorted(snapshot);
                snapshot->DrawIfVisible(child, inner);
            }
        }
    }
}

// FUNCTION: 00543c30 ?RegisterClass@Root@Elemental@@SAXXZ
void Root::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Root", Element::s_class, kClassGroupElemental, 14, 0, s_versions, Create);
}

// ORIGINAL BUG: an entry that is empty in the file gives 0 here, and the parent is written to it all the same.
// FUNCTION: 00543d30 ?Load@Root@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Root::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Element::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    unsigned short count;
    stream->ReadBytes(&count, sizeof(count));
    m_children.Resize(count);
    for (unsigned short i = 0; i < count; ++i)
    {
        Child* child = (Child*)CreateFromStream(stream, errors, (HandlePool)4, Element::s_class);
        if (errors->HasErrors())
            return;
        m_children[i] = child;
        child->SetParentHandle(this);
    }
}

// The elements in the places that go away are deleted.
// FUNCTION: 00543ec0 ?Resize@Root@Elemental@@UAEXG@Z
void Root::Resize(unsigned short size)
{
    int oldSize = m_children.GetSize();
    if (oldSize > size)
    {
        for (int i = size; i < oldSize; ++i)
        {
            Child* child = m_children[i].LookUp();
            if (child)
                child->Release();
        }
    }
    m_children.Resize(size);
    for (int i = oldSize; i < size; ++i)
        m_children[i] = 0;
}
}
