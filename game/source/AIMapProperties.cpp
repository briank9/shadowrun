// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapProperties.cpp - the settings of the AI map of a level. The functions are at 0x005203b0-0x0052087d in the exe.
#include "AIMapProperties.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* AI_MapProperties::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4 };          // 0x00f21b98

// FUNCTION: 005203b0 ?UnregisterClass@AI_MapProperties@Adept@@SAXXZ
void AI_MapProperties::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005203e0 ??0AI_MapProperties@Adept@@QAE@PAVClassData@@@Z
AI_MapProperties::AI_MapProperties(ClassData* classData) : Node(classData) {}

// FUNCTION: 00520410 ??1AI_MapProperties@Adept@@UAE@XZ
// FUNCTION: 00520740 ??_GAI_MapProperties@Adept@@UAEPAXI@Z
AI_MapProperties::~AI_MapProperties() {}

// Files before version 4 have more numbers, which are read and forgotten.
// FUNCTION: 00520440 ?Load@AI_MapProperties@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AI_MapProperties::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (!key.IsFromVersion(4))
    {
        int unused;
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        stream->ReadBytes(&unused, sizeof(unused));
        if (key.IsFromVersion(2))
        {
            Entry unusedEntry;
            stream->ReadBytes(&unusedEntry, sizeof(unusedEntry));
            stream->ReadBytes(&unused, sizeof(unused));
            stream->ReadBytes(&unusedEntry, sizeof(unusedEntry));
            stream->ReadBytes(&unused, sizeof(unused));
            if (key.IsFromVersion(3))
                stream->ReadBytes(&unused, sizeof(unused));
            stream->ReadBytes(&unusedEntry, sizeof(unusedEntry));
        }
    }
    int size;
    stream->ReadBytes(&size, sizeof(size));
    m_entries.Resize(size);
    for (int i = 0; i < size; ++i)
        stream->ReadBytes(&m_entries[i], sizeof(Entry));
}

// FUNCTION: 00520690 ?Save@AI_MapProperties@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AI_MapProperties::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int size = m_entries.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    for (int i = 0; i < size; ++i)
        stream->WriteBytes(&m_entries[i], sizeof(Entry));
}

// FUNCTION: 00520700 ?Create@AI_MapProperties@Adept@@SAPAXW4HandlePool@@@Z
void* AI_MapProperties::Create(HandlePool pool) { return new (pool) AI_MapProperties(s_class); }

// FUNCTION: 00520780 ?RegisterClass@AI_MapProperties@Adept@@SAXXZ
void AI_MapProperties::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::AI_MapProperties", Node::s_class, kClassGroupAdept, 156, 4, s_versions, Create);
}
}
