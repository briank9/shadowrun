// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDCamera.cpp - the name is ours, the exe does not give the original one away.
// The camera of the HUD, at 0x00729e50-0x0072a05d in the exe. Not here: the empty 0x00729e70 and Save, which is only a jump (0x00729f50).
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "HUDCamera.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDCamera::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f46d30

// FUNCTION: 00729e50 ?UnregisterClass@HUDCamera@sr@@SAXXZ
void HUDCamera::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00729eb0 ?Create@HUDCamera@sr@@SAPAV12@W4HandlePool@@@Z
HUDCamera* HUDCamera::Create(HandlePool pool) { return new (pool) HUDCamera(s_class); }

// FUNCTION: 00729f20 ?Load@HUDCamera@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDCamera::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Camera::Load(stream, ClassKey(key, s_class), errors);
}

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 00729f60 ?RegisterClass@HUDCamera@sr@@SAXXZ
void HUDCamera::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDCamera", Camera::s_class, kClassGroupShadowrun, 418, 0, s_versions, 0);
}
}

// INLINE: 00729e80 ??0HUDCamera@sr@@QAE@PAVClassData@@@Z
// INLINE: 00729ea0 ??1HUDCamera@sr@@UAE@XZ
// INLINE: 00729ef0 ??_GHUDCamera@sr@@UAEPAXI@Z
