// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Explosion.cpp - the name is ours, the exe does not give the original one away.
// Particles that start on a ball and fly in all directions. The functions are at 0x006df0f0-0x006dfe97 in the exe.
// Not here: the empty 0x006df110 and 0x006df570 (StartParticle; close, but the order of some multiplications is wrong).
#include "EmitterKinds.h"
#include "Component.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Explosion::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41098

// FUNCTION: 006df0f0 ?UnregisterClass@Explosion@PixelStorm@@SAXXZ
void Explosion::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006df120 ??0Explosion@PixelStorm@@QAE@PAVClassData@@@Z
Explosion::Explosion(ClassData* classData) : Emitter(classData), m_startAmount(0), m_amount(0), m_radius(0), m_speed(0) {}

// Destroys the settings of an emitter that throws particles in all directions.
// FUNCTION: 006df150 ??1Explosion@PixelStorm@@UAE@XZ
// FUNCTION: 006df220 ??_GExplosion@PixelStorm@@UAEPAXI@Z
Explosion::~Explosion()
{
    m_startAmount->Release();
    m_amount->Release();
    m_radius->Release();
    m_speed->Release();
}

// Creates an emitter for explosions (0x58 bytes) in the given memory pool.
// FUNCTION: 006df1d0 ?Create@Explosion@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Explosion::Create(HandlePool pool) { return new (pool) Explosion(s_class); }

// Loads the settings of an emitter that throws particles in all directions.
// FUNCTION: 006df250 ?Load@Explosion@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Explosion::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Emitter::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_startAmount = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_amount = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_radius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_speed = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of an emitter that throws particles in all directions.
// FUNCTION: 006df2f0 ?Save@Explosion@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Explosion::Save(IO::Stream* stream, ErrorList* errors)
{
    Emitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_startAmount->SaveWithLength(stream, errors);
        m_amount->SaveWithLength(stream, errors);
        m_radius->SaveWithLength(stream, errors);
        m_speed->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 006df340 ?RegisterClass@Explosion@PixelStorm@@SAXXZ
void Explosion::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Explosion", Emitter::s_class, kClassGroupPixelStorm, 7, 0, s_versions, Create);
}

// Starts with an amount of 0.
// FUNCTION: 006df440 ?InitAmount@Explosion@PixelStorm@@UAEXPAVComponent@2@@Z
void Explosion::InitAmount(Component* component) { component->SetAmount(0.0f); }

// The particles that are there at once.
// FUNCTION: 006df460 ?AddStartAmount@Explosion@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Explosion::AddStartAmount(const float* values, Component* component, const ComponentStep* step)
{
    float amount = m_startAmount->Evaluate(values);
    if (amount < 0.0f)
        amount = 0.0f;
    *component->GetParticles() += amount;
}

// Adds the particles for the time of the step; none when the component ends in this step.
// FUNCTION: 006df4b0 ?AddStepAmount@Explosion@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Explosion::AddStepAmount(const float* values, Component* component, const ComponentStep* step)
{
    float* amount = component->GetParticles();
    if (component->GetEmitterAgeAfter(step->m_time) >= 1.0)
    {
        *amount = 0.0f;
        return;
    }
    float perSecond = m_amount->Evaluate(values);
    if (perSecond < 0.0f)
        perSecond = 0.0f;
    *amount += step->m_time * perSecond;
}

// Sets the amount back to 0.
// FUNCTION: 006df550 ?ClearAmount@Explosion@PixelStorm@@UAEXPAVComponent@2@@Z
void Explosion::ClearAmount(Component* component) { component->SetAmount(0.0f); }
}
