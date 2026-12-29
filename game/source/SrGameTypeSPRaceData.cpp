// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameTypeSPRaceData.cpp - the name is ours, the exe does not give the original one away.
// Race data for sr::srGameTypeSP; always returns the first look regardless of team.
// The functions are at 0x008b84b0-0x008b8940 in the exe, between those of sr::srGameTypeSP.
#include "SrGameTypeSPRaceData.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* srGameTypeSPRaceData::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5b418

// Unregisters sr::srGameTypeSPRaceData and clears its class pointer.
// FUNCTION: 008b84b0 ?UnregisterClass@srGameTypeSPRaceData@sr@@SAXXZ
void srGameTypeSPRaceData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008b84e0 ??0srGameTypeSPRaceData@sr@@QAE@PAVClassData@@@Z
srGameTypeSPRaceData::srGameTypeSPRaceData(ClassData* classData) : srGameTypeRaceData(classData) {}

// Allocates and constructs an srGameTypeSPRaceData instance in the given handle pool.
// FUNCTION: 008b8500 ?Create@srGameTypeSPRaceData@sr@@SAPAXW4HandlePool@@@Z
void* srGameTypeSPRaceData::Create(HandlePool pool) { return new (pool) srGameTypeSPRaceData(s_class); }

// FUNCTION: 008b8540 ??1srGameTypeSPRaceData@sr@@UAE@XZ
// FUNCTION: 008b8820 ??_GsrGameTypeSPRaceData@sr@@UAEPAXI@Z
srGameTypeSPRaceData::~srGameTypeSPRaceData() {}

// Returns the first character model regardless of which team is requested.
// FUNCTION: 008b8550 ?GetLook@srGameTypeSPRaceData@sr@@UAE?AUResourceId@@ABH@Z
ResourceId srGameTypeSPRaceData::GetLook(const int& team) { return m_firstLook; }

// Forwards loading to srGameTypeRaceData with the base class key.
// FUNCTION: 008b8850 ?Load@srGameTypeSPRaceData@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameTypeSPRaceData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srGameTypeRaceData::Load(stream, ClassKey(key, s_class), errors);
}

// Registers sr::srGameTypeSPRaceData with the class system.
// FUNCTION: 008b8940 ?RegisterClass@srGameTypeSPRaceData@sr@@SAXXZ
void srGameTypeSPRaceData::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srGameTypeSPRaceData", srGameTypeRaceData::s_class, kClassGroupShadowrun, 626, 8, s_versions, Create);
}
}
