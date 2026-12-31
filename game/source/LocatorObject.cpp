// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LocatorObject.cpp - the name is ours, the exe does not give the original one away.
// A named place on a map. The functions are at 0x0058a460-0x0058a753 in the exe.
#include "LocatorObject.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
NodeClassData* LocatorObject::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f29ee8

// FUNCTION: 0058a460 ?Create@LocatorObject@gaia@@SAPAXW4HandlePool@@@Z
void* LocatorObject::Create(HandlePool pool) { return new (pool) LocatorObject(s_class); }

// FUNCTION: 0058a500 ?Load@LocatorObject@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LocatorObject::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_name);
        stream->ReadBytes(&m_transform, sizeof(m_transform));
    }
}

// FUNCTION: 0058a560 ?Save@LocatorObject@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LocatorObject::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    IO::WriteValue(stream, m_name);
    stream->WriteBytes(&m_transform, sizeof(m_transform));
}

// FUNCTION: 0058a360 ?UnregisterClass@LocatorObject@gaia@@SAXXZ
void LocatorObject::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0058a5a0 ?RegisterClass@LocatorObject@gaia@@SAXXZ
void LocatorObject::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::LocatorObject", Node::s_class, kClassGroupGaia, 79, 0, s_versions, Create);
}

// FUNCTION: 0058a6a0 ??_GLocatorObject@gaia@@UAEPAXI@Z
LocatorObject::~LocatorObject() {}

// Takes over the name and the place of another one.
// FUNCTION: 0058a700 ?CopyFrom@LocatorObject@gaia@@QAEXPBV12@@Z
void LocatorObject::CopyFrom(const LocatorObject* other)
{
    m_name = other->m_name;
    m_transform.CopyFrom(other->m_transform);
}
}
