// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrMissionDeathMatch.cpp - the name is ours, the exe does not give the original one away.
// The data of a map for the mode without a goal. The functions are at 0x008b3ea0-0x008b41bd in the exe.
#include "SrMissionDeathMatch.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srMissionDeathMatch::s_class;

static const unsigned short s_versions[] = { 0, 15 };                  // 0x00f5b14c

// FUNCTION: 008b3ea0 ?UnregisterClass@srMissionDeathMatch@sr@@SAXXZ
void srMissionDeathMatch::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008b3ed0 ??1srMissionDeathMatch@sr@@UAE@XZ
srMissionDeathMatch::~srMissionDeathMatch() {}

// FUNCTION: 008b3f10 ??0srMissionDeathMatch@sr@@QAE@PAVClassData@@@Z
srMissionDeathMatch::srMissionDeathMatch(ClassData* classData) : srMission(classData), m_artifactPlace(Vec3::Origin()) {}

// FUNCTION: 008b3fa0 ??_GsrMissionDeathMatch@sr@@UAEPAXI@Z

// FUNCTION: 008b3fd0 ?Create@srMissionDeathMatch@sr@@SAPAXW4HandlePool@@@Z
void* srMissionDeathMatch::Create(HandlePool pool) { return new (pool) srMissionDeathMatch(s_class); }

// FUNCTION: 008b4000 ?Load@srMissionDeathMatch@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srMissionDeathMatch::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srMission::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors() && key.IsFromVersion(15))
    {
        IO::ReadValue(stream, m_artifact);
        IO::ReadValue(stream, m_artifactPlace);
    }
}

// FUNCTION: 008b4070 ?Save@srMissionDeathMatch@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srMissionDeathMatch::Save(IO::Stream* stream, ErrorList* errors)
{
    srMission::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_artifact);
        IO::WriteValue(stream, m_artifactPlace);
    }
}

// FUNCTION: 008b40c0 ?RegisterClass@srMissionDeathMatch@sr@@SAXXZ
void srMissionDeathMatch::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srMissionDeathMatch", srMission::s_class, kClassGroupShadowrun, 524, 19, s_versions, Create);
}
}
