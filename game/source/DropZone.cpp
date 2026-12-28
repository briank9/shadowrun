// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DropZone.cpp - the name is ours, the exe does not give the original one away.
// A place where the players of a team come into the level. The functions are at 0x0051f740-0x0051fba8 in the exe.
#include "DropZone.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* DropZone::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f21ac4

// FUNCTION: 0051f740 ?UnregisterClass@DropZone@Adept@@SAXXZ
void DropZone::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0051f780 ??_GDropZone@Adept@@UAEPAXI@Z
// FUNCTION: 0051f7b0 ??0DropZone@Adept@@QAE@PAVClassData@@@Z
DropZone::DropZone(ClassData* classData) : Node(classData), m_team(0xff)
{
    m_unknown10 = Vec3::NullVector();
    m_transform = Transform(Transform::NoPosition(), Transform::NoRotation(), Vec3::Zero());
}

// FUNCTION: 0051f9c0 ?Load@DropZone@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DropZone::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_team);
        stream->ReadBytes(&m_unknown10, sizeof(m_unknown10));
        stream->ReadBytes(&m_transform, sizeof(m_transform));
    }
}

// Saves a drop zone: the base part and, for old versions, a text, a vector and a matrix.
// FUNCTION: 0051fa30 ?Save@DropZone@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DropZone::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_team);
        stream->WriteBytes(&m_unknown10, sizeof(m_unknown10));
        stream->WriteBytes(&m_transform, sizeof(m_transform));
    }
}

// Creates an object of its class: gets 80 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0051fa80 ?Create@DropZone@Adept@@SAPAXW4HandlePool@@@Z
void* DropZone::Create(HandlePool pool) { return new (pool) DropZone(s_class); }

// FUNCTION: 0051fab0 ?RegisterClass@DropZone@Adept@@SAXXZ
void DropZone::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::DropZone", Node::s_class, kClassGroupAdept, 125, 1, s_versions, Create);
}
}
