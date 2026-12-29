// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Zoom.cpp - the name is ours, the exe does not give the original one away.
// The tech that lets the weapon look closer. All it does is in the base class and in the character.
// The functions are at 0x00871ac0-0x00871cc4 in the exe.
#include "ClassData.h"
#include "SrClassGroup.h"
#include "Zoom.h"

namespace sr
{
Adept::ComponentClassData* Zoom::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57dd8

// FUNCTION: 00871ac0 ?UnregisterClass@Zoom@sr@@SAXXZ
void Zoom::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00871ae0 ??0Zoom@sr@@QAE@PAVClassData@@@Z
Zoom::Zoom(ClassData* classData) : Tech(classData) {}

// FUNCTION: 00871b00 ?Create@Zoom@sr@@SAPAXW4HandlePool@@@Z
void* Zoom::Create(HandlePool pool) { return new (pool) Zoom(s_class); }

// FUNCTION: 00871b40 ??1Zoom@sr@@UAE@XZ
// FUNCTION: 00871b60 ??_GZoom@sr@@UAEPAXI@Z
Zoom::~Zoom() {}

// FUNCTION: 00871b90 ?Load@Zoom@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Zoom::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00871bc0 ?Save@Zoom@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Zoom::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 00871bd0 ?RegisterClass@Zoom@sr@@SAXXZ
void Zoom::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Zoom", Tech::s_class, kClassGroupShadowrun, 107, 0, s_versions, 0, 0,
                                           Create);
}
}
