// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ForcePhenomena.cpp - the name is ours, the exe does not give the original one away.
// An area that pushes what is in it. The functions are at 0x00881d60-0x00881fa7 in the exe.
// Not here: the empty 0x00881d80.
#include "ForcePhenomena.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ComponentClassData* ForcePhenomena::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f58b90

// FUNCTION: 00881d60 ?UnregisterClass@ForcePhenomena@sr@@SAXXZ
void ForcePhenomena::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00881d90 ??0ForcePhenomena@sr@@QAE@PAVClassData@@@Z
ForcePhenomena::ForcePhenomena(ClassData* classData) : Phenomena(classData) {}

// FUNCTION: 00881de0 ??1ForcePhenomena@sr@@UAE@XZ
// FUNCTION: 00881e40 ??_GForcePhenomena@sr@@UAEPAXI@Z
ForcePhenomena::~ForcePhenomena() {}

// FUNCTION: 00881e00 ?Create@ForcePhenomena@sr@@SAPAXW4HandlePool@@@Z
void* ForcePhenomena::Create(HandlePool pool) { return new (pool) ForcePhenomena(s_class); }

// FUNCTION: 00881e70 ?Load@ForcePhenomena@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ForcePhenomena::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Phenomena::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00881ea0 ?Save@ForcePhenomena@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ForcePhenomena::Save(IO::Stream* stream, ErrorList* errors) { Phenomena::Save(stream, errors); }

// FUNCTION: 00881eb0 ?RegisterClass@ForcePhenomena@sr@@SAXXZ
void ForcePhenomena::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::ForcePhenomena", Phenomena::s_class, kClassGroupShadowrun, 153, 0,
                                           s_versions, 0, 0, Create);
}
}
