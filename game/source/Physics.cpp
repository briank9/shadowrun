// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Physics.cpp - the name is ours, the exe does not give the original one away.
// The base class of the ways in which particles move. The functions are at 0x006eaf60-0x006eb5ed in the exe.
// Not here: the empty 0x006eaf80.
#include "Physics.h"
#include "Component.h"
#include "ErrorList.h"
#include "RandomFloat.h"
#include "Renderer.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Physics::s_class;
float          Physics::s_noise[kNoiseSize];

static const unsigned short s_versions[] = { 0 };                      // 0x00f41acc

// FUNCTION: 006eaf60 ?UnregisterClass@Physics@PixelStorm@@SAXXZ
void Physics::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of the way particles move.
// FUNCTION: 006eaf90 ??0Physics@PixelStorm@@QAE@PAVClassData@@@Z
Physics::Physics(ClassData* classData)
    : Module(classData), m_function40(0), m_function44(0), m_function48(0)
{
    m_turnsToVelocity = false;
    m_particleSize = kSmallParticle;
    m_noisePersistence = 1.0f;
    m_noiseFrequency = 1.0f;
    m_noiseLayers = 1;
}

// Destroys the common part of particle physics with its three curves.
// FUNCTION: 006eafd0 ??1Physics@PixelStorm@@UAE@XZ
Physics::~Physics()
{
    m_function40->Release();
    m_function44->Release();
    m_function48->Release();
}

// Copies the first float of the third argument to offset 0 of the given record and copies the float at offset 8 of the third argument
// to offset 4 of the given record.
// FUNCTION: 006eb040 ?MoveParticle@Physics@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Physics::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                           float timeStep, const Vec3* target)
{
    values[kValueAge] = particle->m_age;
    values[kValuePhase] = particle->m_phase;
}

// Sets the float at offset 0 of the second argument to 1 and returns 1.
// FUNCTION: 006eb060 ?Vf10@Physics@PixelStorm@@UAE_NHPAM@Z
bool Physics::Vf10(int unknown, float* result)
{
    *result = 1.0f;
    return true;
}

// Returns a smooth random value from several layers of noise, for irregular particles.
// FUNCTION: 006eb080 ?GetNoise@Physics@PixelStorm@@QBEMPBMMMM@Z
float Physics::GetNoise(const float* values, float minimum, float range, float time) const
{
    float sum = 0.0f;
    float x = (values[kValueAge] + time) * m_noiseFrequency + values[kValuePhase];
    float strength = 1.0f;
    float totalStrength = 0.0f;
    int numLeft = m_noiseLayers;
    if (numLeft > 0)
    {
        do
        {
            totalStrength += strength;
            float place = x * 255.0;
            int whole = (int)place;
            int first = (unsigned char)whole;
            float fraction = place - first;                            // the place minus an entry of the table, more than 1 for a high x
            float cosine = cosf(fraction * 3.1415927410125732);
            float t = (1.0 - cosine) * 0.5;
            x *= 2.0;
            sum += (t * s_noise[(unsigned char)(whole + 1)] + s_noise[first] * (1.0f - t)) * strength;
            strength = m_noisePersistence * strength;
        }
        while (--numLeft);
    }
    return sum / totalStrength * range + minimum;
}

// FUNCTION: 006eb200 ?RegisterClass@Physics@PixelStorm@@SAXXZ
void Physics::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Physics", Module::s_class, kClassGroupPixelStorm, 12, 0, s_versions, 0);
    for (unsigned i = 0; i < kNoiseSize; ++i)
        s_noise[i] = RandomFloat();
}

// Loads the settings of the way particles move.
// FUNCTION: 006eb340 ?Load@Physics@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Physics::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Module::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_particleSize = kSmallParticle;
    IO::Read(IO::Read(IO::Read(stream, m_noisePersistence), m_noiseFrequency), m_noiseLayers);
    IO::Read(stream, m_turnsToVelocity);
    m_function40 = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_function44 = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_function48 = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of the way particles move.
// FUNCTION: 006eb410 ?Save@Physics@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Physics::Save(IO::Stream* stream, ErrorList* errors)
{
    Module::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(IO::Write(IO::Write(stream, m_noisePersistence), m_noiseFrequency), m_noiseLayers);
        IO::Write(stream, m_turnsToVelocity);
        m_function40->SaveWithLength(stream, errors);
        m_function44->SaveWithLength(stream, errors);
        m_function48->SaveWithLength(stream, errors);
    }
}

// Gives a new particle its random number, its starting value and the time that it lives.
// FUNCTION: 006eb490 ?InitParticle@Physics@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@M@Z
void Physics::InitParticle(const float* emitterValues, float* values, Component* component, Particle* particle, float time)
{
    values[kValueRandom] = RandomFloat();
    particle->m_age = 0.0f;
    // ORIGINAL BUG: no check whether the renderer is still there.
    Renderer* renderer = component->GetRenderer();
    float minimum = renderer->GetPhaseMinimum()->Evaluate(emitterValues);
    float range = renderer->GetPhaseMaximum()->Evaluate(emitterValues) - minimum;
    float noise = GetNoise(emitterValues, minimum, range, time);
    float phase;
    if (noise < 0.0f)
    {
        phase = 0.0f;
    }
    else
    {
        phase = noise;
        if (phase > 1.0f)
            phase = 1.0f;
    }
    particle->m_phase = phase;
    values[kValuePhase] = phase;
    float lifetime = renderer->GetLifetime()->Evaluate(values);
    if (lifetime < 0.033333335f)
        lifetime = 0.033333335f;                                       // one frame
    particle->m_ageStep = 1.0 / lifetime;
}
}
