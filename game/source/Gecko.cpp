// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Gecko.cpp - the name is ours, the exe does not give the original one away.
// The tech for climbing up walls. All it does is in the base class and in the character.
// The functions are at 0x00876e60-0x00877074 in the exe.
#include "ClassData.h"
#include "SrClassGroup.h"
#include "Gecko.h"

namespace sr
{
Adept::ComponentClassData* Gecko::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f582e4

// FUNCTION: 00876e60 ?UnregisterClass@Gecko@sr@@SAXXZ
void Gecko::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00876e80 ??0Gecko@sr@@QAE@PAVClassData@@@Z
Gecko::Gecko(ClassData* classData) : Tech(classData) {}

// FUNCTION: 00876ea0 ?Create@Gecko@sr@@SAPAXW4HandlePool@@@Z
void* Gecko::Create(HandlePool pool) { return new (pool) Gecko(s_class); }

// FUNCTION: 00876ee0 ??1Gecko@sr@@UAE@XZ
// FUNCTION: 00876f10 ??_GGecko@sr@@UAEPAXI@Z
Gecko::~Gecko() {}

// FUNCTION: 00876ef0 ?SaveNew@Gecko@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Gecko::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Tech::SaveNew(stream, model); }

// FUNCTION: 00876f40 ?Load@Gecko@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Gecko::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00876f70 ?Save@Gecko@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Gecko::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 00876f80 ?RegisterClass@Gecko@sr@@SAXXZ
void Gecko::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Gecko", Tech::s_class, kClassGroupShadowrun, 68, 0, s_versions, 0, 0,
                                           Create);
}
}
