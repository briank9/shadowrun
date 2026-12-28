// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrComponent.cpp - the name is ours, the exe does not give the original one away.
// What magic, tech, ammunition and areas have in common. The functions are at 0x008857b0-0x008859cf in the exe.
// Not here: the empty 0x00885850.
#include "SrComponent.h"
#include "ClassData.h"
#include "ComponentModel.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentClassData* Component::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f58dcc

// FUNCTION: 008857b0 ?UnregisterClass@Component@sr@@SAXXZ
void Component::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008857d0 ??0Component@sr@@QAE@PAVClassData@@@Z
Component::Component(ClassData* classData) : Adept::Component(classData) {}

// FUNCTION: 008857f0 ?Create@Component@sr@@SAPAXW4HandlePool@@@Z
void* Component::Create(HandlePool pool) { return new (pool) Component(s_class); }

// FUNCTION: 00885830 ??1Component@sr@@UAE@XZ
// FUNCTION: 00885860 ??_GComponent@sr@@UAEPAXI@Z
Component::~Component() {}

// FUNCTION: 00885840 ?SaveNew@Component@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Component::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Adept::Component::SaveNew(stream, model); }

// FUNCTION: 00885890 ?Load@Component@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Component::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Component::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008858c0 ?Save@Component@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Component::Save(IO::Stream* stream, ErrorList* errors) { Adept::Component::Save(stream, errors); }

// FUNCTION: 008858d0 ?RegisterClass@Component@sr@@SAXXZ
void Component::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Component", Adept::Component::s_class, kClassGroupShadowrun, 27, 0,
                                           s_versions, 0, 0, Create);
}
}
