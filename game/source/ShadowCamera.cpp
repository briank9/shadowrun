// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShadowCamera.cpp - the name is ours, the exe does not give the original one away.
// The camera for shadows, at 0x008bd5e0-0x008bd89f in the exe. Not here: the empty 0x008bd620 and Save, which is only a jump (0x008bd6d0).
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "ShadowCamera.h"
#include "ElementalLight.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* ShadowCamera::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5b954

// FUNCTION: 008bd600 ?UnregisterClass@ShadowCamera@sr@@SAXXZ
void ShadowCamera::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008bd6a0 ?Load@ShadowCamera@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShadowCamera::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Camera::Load(stream, ClassKey(key, s_class), errors);
}

// Only when the light has a shadow. Nothing in the picture needs light.
// FUNCTION: 008bd6e0 ?CollectDrawCommands@ShadowCamera@sr@@UAE_NPAVSnapshot@Elemental@@@Z
bool ShadowCamera::CollectDrawCommands(Elemental::Snapshot* snapshot)
{
    Elemental::Light* light = m_light.LookUp();
    if (light && light->IsUnknown350())
    {
        snapshot->ForbidLight();
        bool isDone = Camera::CollectDrawCommands(snapshot);
        snapshot->AllowLight();
        return isDone;
    }
    return false;
}

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 008bd760 ?RegisterClass@ShadowCamera@sr@@SAXXZ
void ShadowCamera::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ShadowCamera", Camera::s_class, kClassGroupShadowrun, 176, 0, s_versions, 0);
}

// FUNCTION: 008bd860 ?Create@ShadowCamera@sr@@SAPAV12@W4HandlePool@@@Z
ShadowCamera* ShadowCamera::Create(HandlePool pool) { return new (pool) ShadowCamera(s_class); }
}

// These two switch the light for what is drawn from now on.
// INLINE: 008bd5e0 ?AllowLight@Snapshot@Elemental@@QAEXXZ
// The other way round.
// INLINE: 008bd5f0 ?ForbidLight@Snapshot@Elemental@@QAEXXZ
// INLINE: 008bd630 ??1ShadowCamera@sr@@UAE@XZ
// INLINE: 008bd640 ??0ShadowCamera@sr@@QAE@PAVClassData@@@Z
// INLINE: 008bd670 ??_GShadowCamera@sr@@UAEPAXI@Z
