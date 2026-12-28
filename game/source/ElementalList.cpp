// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalList.cpp - the name is ours, the exe does not give the original one away.
// A table of elements. The functions are at 0x00570ca0-0x005715ae in the exe.
#include "ElementalList.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* List::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f29104

// FUNCTION: 00570ca0 ?UnregisterClass@List@Elemental@@SAXXZ
void List::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00570cf0 ?Save@List@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void List::Save(IO::Stream* stream, ErrorList* errors)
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

// FUNCTION: 00570db0 ??0List@Elemental@@QAE@PAVClassData@@@Z
List::List(ClassData* classData) : Element(classData) {}

// FUNCTION: 00570de0 ?GetSize@List@Elemental@@UAEHXZ
int List::GetSize() { return m_children.GetSize(); }

// FUNCTION: 00570df0 ??1List@Elemental@@UAE@XZ
List::~List()
{
    unsigned short count = m_children.GetSize();
    for (unsigned short i = 0; i < count; ++i)
    {
        Child* child = m_children[i].LookUp();
        if (child)
            child->Release();
    }
}

// FUNCTION: 00570ed0 ?Create@List@Elemental@@SAPAXW4HandlePool@@@Z
void* List::Create(HandlePool pool) { return new (pool) List(s_class); }

// FUNCTION: 00570f20 ?AddChild@List@Elemental@@UAEXPAVChild@2@@Z
void List::AddChild(Child* child)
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

// FUNCTION: 00570fc0 ?RemoveChild@List@Elemental@@UAEXPAVChild@2@@Z
void List::RemoveChild(Child* child)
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

// FUNCTION: 00571070 ?UpdatePlaces@List@Elemental@@UAEXI@Z
void List::UpdatePlaces(unsigned what)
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

// FUNCTION: 00571110 ?Draw@List@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void List::Draw(Snapshot* snapshot, ParameterScope* scope, int)
{
    for (unsigned short i = 0; i < m_children.GetSize(); ++i)
    {
        Child* child = m_children[i].LookUp();
        if (child)
            snapshot->DrawIfVisible(child, scope);
    }
}

// FUNCTION: 005711a0 ?RegisterClass@List@Elemental@@SAXXZ
void List::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::List", Element::s_class, kClassGroupElemental, 7, 0, s_versions, Create);
}

// ORIGINAL BUG: an entry that is empty in the file gives 0 here, and the parent is written to it all the same.
// FUNCTION: 005712a0 ?Load@List@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void List::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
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
// FUNCTION: 00571430 ?Resize@List@Elemental@@UAEXG@Z
void List::Resize(unsigned short size)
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
