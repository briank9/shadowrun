// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterRibbon.cpp - the name is ours, the exe does not give the original one away.
// A ribbon that starts at the place of the effect. The functions are at 0x006e1ad0-0x006e208f in the exe.
// Not here: the empty 0x006e1af0.
#include "HighCapacityShapes.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterRibbon::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41234

// FUNCTION: 006e1ad0 ?UnregisterClass@HighCapacityEmitterRibbon@PixelStorm@@SAXXZ
void HighCapacityEmitterRibbon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter of ribbons, for very many particles, with an empty box.
// FUNCTION: 006e1b30 ??0HighCapacityEmitterRibbon@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterRibbon::HighCapacityEmitterRibbon(ClassData* classData) : HighCapacityEmitter(classData)
{
    m_box = EmitterBox(Vec3::Zero(), Vec3::Zero());
}

// FUNCTION: 006e1b00 ??1HighCapacityEmitterRibbon@PixelStorm@@UAE@XZ
// FUNCTION: 006e1bf0 ??_GHighCapacityEmitterRibbon@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterRibbon::~HighCapacityEmitterRibbon() {}

// FUNCTION: 006e1b10 ?GetReach@HighCapacityEmitterRibbon@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterRibbon::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    out.x = 1.0f;
    out.y = 1.0f;
    out.z = 1.0f;
}

// FUNCTION: 006e1f60 ?Create@HighCapacityEmitterRibbon@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterRibbon::Create(HandlePool pool) { return new (pool) HighCapacityEmitterRibbon(s_class); }

// Loads the settings of an emitter of ribbons, for very many particles.
// FUNCTION: 006e1c20 ?Load@HighCapacityEmitterRibbon@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterRibbon::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_box, sizeof(m_box));
    }
}

// Saves the settings of an emitter of ribbons, for very many particles.
// FUNCTION: 006e1c70 ?Save@HighCapacityEmitterRibbon@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterRibbon::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_box, sizeof(m_box));
    }
}

// Starts at the place of the effect, without a speed. The second end of the ribbon is a copy of the first.
// FUNCTION: 006e1ca0 ?StartParticle@HighCapacityEmitterRibbon@PixelStorm@@UAEXPBUMatrix4x3@@MPBVHighCapacityRenderer@2@PAUHighCapacityParticle@2@PAUHighCapacityParticleState@2@V?$ObjectHandle@VEntity@Adept@@@@V?$NodeReference@VHighCapacityComponent@PixelStorm@@@@@Z
void HighCapacityEmitterRibbon::StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer,
                                              HighCapacityParticle* particle, HighCapacityParticleState* state,
                                              ObjectHandle<Adept::Entity> object, NodeReference<HighCapacityComponent> component)
{
    StartLife(particle, state, renderer, time);
    MovePoint(particle->m_position, Vec3(0.0f, 0.0f, 0.0f), *place);
    particle->m_velocity = Vec3(0.0f, 0.0f, 0.0f);
    HighCapacityParticle* end = particle + 1;
    *end = *particle;
    end->m_startSize = 0.0f - particle->m_startSize;
}

// FUNCTION: 006e1f90 ?RegisterClass@HighCapacityEmitterRibbon@PixelStorm@@SAXXZ
void HighCapacityEmitterRibbon::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterRibbon", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 172, 0, s_versions, Create);
}
}
