// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrLight.cpp - the name is ours, the exe does not give the original one away.
// The light class of Shadowrun, at 0x0079f460-0x0079f6c5 in the exe. Not here: the empty 0x0079f480.
#include "SrLight.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srLight::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4ac8c

// FUNCTION: 0079f460 ?UnregisterClass@srLight@sr@@SAXXZ
void srLight::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0079f4c0 ?Create@srLight@sr@@SAPAXW4HandlePool@@@Z
void* srLight::Create(HandlePool pool) { return new (pool) srLight(s_class); }

// FUNCTION: 0079f530 ?Load@srLight@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srLight::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Light::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0079f560 ?Save@srLight@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srLight::Save(IO::Stream* stream, ErrorList* errors) { Light::Save(stream, errors); }

// Makes a light of this class and copies everything of the other one into it.
// FUNCTION: 0079f570 ?CreateFrom@srLight@sr@@SAPAV12@PAVLight@Elemental@@@Z
srLight* srLight::CreateFrom(Elemental::Light* light)
{
    srLight* copy = new ((HandlePool)4) srLight(s_class);
    light->CopyTo(copy);
    return copy;
}

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 0079f5d0 ?RegisterClass@srLight@sr@@SAXXZ
void srLight::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srLight", Light::s_class, kClassGroupShadowrun, 6, 17, s_versions, 0);
}
}

// INLINE: 0079f490 ??0srLight@sr@@QAE@PAVClassData@@@Z
// INLINE: 0079f4b0 ??1srLight@sr@@UAE@XZ
// INLINE: 0079f500 ??_GsrLight@sr@@UAEPAXI@Z
