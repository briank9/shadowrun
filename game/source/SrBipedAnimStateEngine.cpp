// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// srBipedAnimStateEngine.cpp - named after its class, the exe does not give the original name away.
// Subclass of sr::BipedAnimStateEngine for character body animations. The functions are at 0x008c5030-0x008c523c in the exe.
#include "BipedAnimStateEngine.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srBipedAnimStateEngine::s_class;
static const unsigned short s_srVersions[] = { 0 };                    // 0x00f5bdb0

// FUNCTION: 008c5030 ?UnregisterClass@srBipedAnimStateEngine@sr@@SAXXZ
void srBipedAnimStateEngine::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c5060 ??0srBipedAnimStateEngine@sr@@QAE@PAVClassData@@@Z
srBipedAnimStateEngine::srBipedAnimStateEngine(ClassData* classData) : BipedAnimStateEngine(classData) {}

// FUNCTION: 008c5080 ??1srBipedAnimStateEngine@sr@@UAE@XZ
// FUNCTION: 008c50d0 ??_GsrBipedAnimStateEngine@sr@@UAEPAXI@Z
srBipedAnimStateEngine::~srBipedAnimStateEngine() {}

// FUNCTION: 008c5090 ?Create@srBipedAnimStateEngine@sr@@SAPAXW4HandlePool@@@Z
void* srBipedAnimStateEngine::Create(HandlePool pool)
{
    return new (pool) srBipedAnimStateEngine(s_class);
}

// FUNCTION: 008c5100 ?Load@srBipedAnimStateEngine@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srBipedAnimStateEngine::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BipedAnimStateEngine::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008c5140 ?RegisterClass@srBipedAnimStateEngine@sr@@SAXXZ
void srBipedAnimStateEngine::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srBipedAnimStateEngine", BipedAnimStateEngine::s_class, kClassGroupShadowrun, 183, 3,
                                s_srVersions, Create);
}
}
