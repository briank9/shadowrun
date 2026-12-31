// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptChoppedElement.cpp - the name is ours, the exe does not give the original one away.
// A mesh that was cut along the borders of the sectors. The functions are at 0x005190b0-0x00519826 in the exe.
#include "AdeptChoppedElement.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Stream.h"

// The exe has a copy of these.
// INLINE: 00519140 ?GetSize@?$Array@V?$ObjectHandle@VElement@Elemental@@@@@@QBEHXZ
// INLINE: 00519170 ??0?$Array@V?$ObjectHandle@VElement@Elemental@@@@@@QAE@XZ
// INLINE: 00519180 ??1?$Array@V?$ObjectHandle@VElement@Elemental@@@@@@QAE@XZ
// INLINE: 005191a0 ??0?$ObjectHandle@VElement@Elemental@@@@QAE@XZ
// INLINE: 00519420 ?Resize@?$Array@V?$ObjectHandle@VElement@Elemental@@@@@@QAEXH@Z
// INSTANTIATE: template class Array<ObjectHandle<Elemental::Element> >;

namespace Adept
{
NodeClassData* ChoppedElement::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f21358

// FUNCTION: 005190b0 ?UnregisterClass@ChoppedElement@Adept@@SAXXZ
void ChoppedElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// A chopped element is always one piece: this only reports a mistake in the program.
// FUNCTION: 005190e0 ?AddChild@ChoppedElement@Adept@@UAEXPAVChild@Elemental@@@Z
void ChoppedElement::AddChild(Elemental::Child*)
{
    if (Assert_Message(L"ChoppedElements can not have children"))
        __debugbreak();
}

// The same for taking one away.
// FUNCTION: 00519100 ?RemoveChild@ChoppedElement@Adept@@UAEXPAVChild@Elemental@@@Z
void ChoppedElement::RemoveChild(Elemental::Child*)
{
    if (Assert_Message(L"ChoppedElements can not have children"))
        __debugbreak();
}

// FUNCTION: 00519120 ?Draw@ChoppedElement@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void ChoppedElement::Draw(Elemental::Snapshot*, Elemental::ParameterScope*, int) {}

// FUNCTION: 005191c0 ??0ChoppedElement@Adept@@QAE@PAVClassData@@@Z
ChoppedElement::ChoppedElement(ClassData* classData) : SourceElement(classData) {}

// Saves the parts, each behind the number of its sector.
// FUNCTION: 00519200 ?Save@ChoppedElement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ChoppedElement::Save(IO::Stream* stream, ErrorList* errors)
{
    SourceElement::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int count = m_parts.GetSize();
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < count; i++)
    {
        stream->WriteBytes(&m_sectors[i], sizeof(m_sectors[i]));
        m_parts[i].LookUp()->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
}

// Destroys the parts that no sector has taken over.
// FUNCTION: 005192d0 ??1ChoppedElement@Adept@@UAE@XZ
// FUNCTION: 005195d0 ??_GChoppedElement@Adept@@UAEPAXI@Z
ChoppedElement::~ChoppedElement()
{
    for (int i = 0; i < m_parts.GetSize(); i++)
    {
        Elemental::Element* part = m_parts[i].LookUp();
        if (part)
            part->Release();
    }
}

// Creates an object of its class: gets 352 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005193c0 ?Create@ChoppedElement@Adept@@SAPAXW4HandlePool@@@Z
void* ChoppedElement::Create(HandlePool pool) { return new (pool) ChoppedElement(s_class); }

// FUNCTION: 005194d0 ?RegisterClass@ChoppedElement@Adept@@SAXXZ
void ChoppedElement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::ChoppedElement", SourceElement::s_class, kClassGroupAdept, 195, 0, s_versions, Create);
}

// Loads the parts, each behind the number of its sector.
// FUNCTION: 00519600 ?Load@ChoppedElement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ChoppedElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SourceElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    stream->ReadBytes(&count, sizeof(count));
    m_sectors.Resize(count);
    m_parts.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_sectors[i], sizeof(m_sectors[i]));
        Elemental::Element* part = (Elemental::Element*)CreateFromStream(stream, errors, (HandlePool)4, Elemental::Element::s_class);
        if (errors->HasErrors())
            return;
        m_parts[i] = part;
    }
}
}
