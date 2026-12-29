// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// XUIResource.cpp - the name comes from the class, the exe does not give the original one away.
// The functions are at 0x00938490-0x00938ddb in the exe.
#include "XUIResource.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* XUIResource::s_class;

static unsigned short s_versions[] = { 0, 1 };                         // 0x0110642c

// FUNCTION: 00938490 ?UnregisterClass@XUIResource@sr@@SAXXZ
void XUIResource::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The count, then every name.
// FUNCTION: 009384c0 ?SaveNames@XUIResource@sr@@AAEXABV?$vector@VSharedString@@V?$HeapAllocator@VSharedString@@@@@std@@PAVStream@IO@@@Z
void XUIResource::SaveNames(const Names& names, IO::Stream* stream)
{
    int count = names.size();
    IO::Write(stream, count);
    for (int i = 0; i < count; i++)
        IO::Write(stream, names[i]);
}

// FUNCTION: 00938520 ?Save@XUIResource@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void XUIResource::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_names.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            IO::Write(stream, m_names[i]);
        SaveNames(m_unknown1C, stream);
        SaveNames(m_unknown2C, stream);
        SaveNames(m_unknown3C, stream);
        SaveNames(m_unknown4C, stream);
        SaveNames(m_unknown5C, stream);
        SaveNames(m_unknown6C, stream);
        SaveNames(m_unknown7C, stream);
        SaveNames(m_unknown8C, stream);
    }
}

// FUNCTION: 00938600 ??0XUIResource@sr@@QAE@PAVClassData@@@Z
XUIResource::XUIResource(ClassData* classData) : Node(classData) {}

// FUNCTION: 009386b0 ??1XUIResource@sr@@UAE@XZ
// FUNCTION: 009389b0 ??_GXUIResource@sr@@UAEPAXI@Z
XUIResource::~XUIResource() {}

// FUNCTION: 00938980 ?Create@XUIResource@sr@@CAPAXW4HandlePool@@@Z
void* XUIResource::Create(HandlePool pool) { return new (pool) XUIResource(s_class); }

// FUNCTION: 00938a00 ?RegisterClass@XUIResource@sr@@SAXXZ
void XUIResource::RegisterClass()
{
    s_class = new NodeClassData(L"sr::XUIResource", Node::s_class, kClassGroupShadowrun, 678, 1, s_versions, Create);
}

// FUNCTION: 00938b00 ?LoadNames@XUIResource@sr@@AAEXAAV?$vector@VSharedString@@V?$HeapAllocator@VSharedString@@@@@std@@PAVStream@IO@@@Z
void XUIResource::LoadNames(Names& names, IO::Stream* stream)
{
    int count;
    IO::Read(stream, count);
    names.resize(count);
    for (int i = 0; i < count; i++)
    {
        SharedString name;
        IO::Read(stream, name);
        names[i] = name;
    }
}

// The names of the files of the menus, and eight lists of them.
// FUNCTION: 00938c20 ?Load@XUIResource@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void XUIResource::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, count);
        m_names.resize(count);
        for (int i = 0; i < count; i++)
        {
            SharedString name;
            IO::Read(stream, name);
            m_names[i] = name;
        }
        if (key.GetVersion() >= 1)
        {
            LoadNames(m_unknown1C, stream);
            LoadNames(m_unknown2C, stream);
            LoadNames(m_unknown3C, stream);
            LoadNames(m_unknown4C, stream);
            LoadNames(m_unknown5C, stream);
            LoadNames(m_unknown6C, stream);
            LoadNames(m_unknown7C, stream);
            LoadNames(m_unknown8C, stream);
        }
    }
}
}

// INLINE: 009384b0 ??$IsA@VXUIResource@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::XUIResource>() const;
// INLINE: 009388c0 ?resize@?$vector@VSharedString@@V?$HeapAllocator@VSharedString@@@@@std@@QAEXIVSharedString@@@Z
// INLINE: 009389e0 ?resize@?$vector@VSharedString@@V?$HeapAllocator@VSharedString@@@@@std@@QAEXI@Z
