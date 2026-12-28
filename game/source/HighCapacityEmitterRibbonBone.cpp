// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterRibbonBone.cpp - the name is ours, the exe does not give the original one away.
// A ribbon between two joints of a character. The functions are at 0x006e07f0-0x006e1acf in the exe.
// Not here: the empty 0x006e0810, 0x006e0f20 StartParticle and the small functions that it uses, 0x006e0840-0x006e08d0, 0x006e0a10 and
// 0x006e0cc0.
#include "HighCapacityShapes.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterRibbonBone::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41174

// FUNCTION: 006e07f0 ?UnregisterClass@HighCapacityEmitterRibbonBone@PixelStorm@@SAXXZ
void HighCapacityEmitterRibbonBone::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e0da0 ??0HighCapacityEmitterRibbonBone@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterRibbonBone::HighCapacityEmitterRibbonBone(ClassData* classData) : HighCapacityEmitter(classData)
{
    m_box = EmitterBox(Vec3::Zero(), Vec3::Zero());
}

// Destroys the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e0e70 ??1HighCapacityEmitterRibbonBone@PixelStorm@@UAE@XZ
// FUNCTION: 006e19a0 ??_GHighCapacityEmitterRibbonBone@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterRibbonBone::~HighCapacityEmitterRibbonBone() {}

// FUNCTION: 006e0820 ?GetReach@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterRibbonBone::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    out.x = 1.0f;
    out.y = 1.0f;
    out.z = 1.0f;
}

// FUNCTION: 006e1970 ?Create@HighCapacityEmitterRibbonBone@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterRibbonBone::Create(HandlePool pool) { return new (pool) HighCapacityEmitterRibbonBone(s_class); }

// Loads the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e0a20 ?Load@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterRibbonBone::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_box, sizeof(m_box));
        m_firstJoints.Resize(1);
        m_secondJoints.Resize(1);
        ReadNames(stream, m_firstJoints[0], m_secondJoints[0]);
    }
}

// Saves the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e09c0 ?Save@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterRibbonBone::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_box, sizeof(m_box));
        WriteNames(stream, m_firstJoints[0], m_secondJoints[0]);
    }
}

// FUNCTION: 006e19d0 ?RegisterClass@HighCapacityEmitterRibbonBone@PixelStorm@@SAXXZ
void HighCapacityEmitterRibbonBone::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterRibbonBone", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 174, 0, s_versions, Create);
}
}
