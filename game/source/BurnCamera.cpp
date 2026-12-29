// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BurnCamera.cpp - the name is ours, the exe does not give the original one away.
// A camera at 0x008bd280-0x008bd5d8 in the exe. Not here: the empty 0x008bd2a0 and Save, which is only a jump (0x008bd340).
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "BurnCamera.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* BurnCamera::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5b864

// FUNCTION: 008bd280 ?UnregisterClass@BurnCamera@sr@@SAXXZ
void BurnCamera::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The number goes to the camera again each time, because others change it.
// FUNCTION: 008bd2c0 ?CollectDrawCommands@BurnCamera@sr@@UAE_NPAVSnapshot@Elemental@@@Z
bool BurnCamera::CollectDrawCommands(Elemental::Snapshot* snapshot)
{
    m_unknown448 = m_unknown450;
    return Camera::CollectDrawCommands(snapshot);
}

// FUNCTION: 008bd310 ?Load@BurnCamera@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BurnCamera::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Camera::Load(stream, ClassKey(key, s_class), errors);
}

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 008bd350 ?RegisterClass@BurnCamera@sr@@SAXXZ
void BurnCamera::RegisterClass()
{
    s_class = new NodeClassData(L"sr::BurnCamera", Camera::s_class, kClassGroupShadowrun, 275, 0, s_versions, 0);
}

// Has three pictures.
// FUNCTION: 008bd450 ??0BurnCamera@sr@@QAE@PAVClassData@@@Z
BurnCamera::BurnCamera(ClassData* classData) : Camera(classData)
{
    m_unknown44D = false;
    m_unknown450 = 4;
    m_views.ResizeByCopy(3);
}

// FUNCTION: 008bd5b0 ?Create@BurnCamera@sr@@SAPAV12@W4HandlePool@@@Z
BurnCamera* BurnCamera::Create(HandlePool pool) { return new (pool) BurnCamera(s_class); }
}

// INLINE: 008bd2b0 ??1BurnCamera@sr@@UAE@XZ
// INLINE: 008bd2e0 ??_GBurnCamera@sr@@UAEPAXI@Z
