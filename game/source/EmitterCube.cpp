// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EmitterCube.cpp - the name is ours, the exe does not give the original one away.
// Particles that start in a box. The functions are at 0x006dc670-0x006dd54c in the exe.
// Not here: the empty 0x006dc690.
#include "EmitterKinds.h"
#include "AngleVector.h"
#include "Component.h"
#include "EmitterMath.h"
#include "ErrorList.h"
#include "RandomFloat.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* EmitterCube::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f40ee0

// FUNCTION: 006dc670 ?UnregisterClass@EmitterCube@PixelStorm@@SAXXZ
void EmitterCube::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter in the shape of a box.
// FUNCTION: 006dc6a0 ??0EmitterCube@PixelStorm@@QAE@PAVClassData@@@Z
EmitterCube::EmitterCube(ClassData* classData) : Emitter(classData), m_startAmount(0), m_amount(0), m_width(0), m_height(0), m_depth(0), m_minimumAngle(0), m_maximumAngle(0), m_speed(0) {}

// Destroys the settings of an emitter in the shape of a box.
// FUNCTION: 006dc6e0 ??1EmitterCube@PixelStorm@@UAE@XZ
// FUNCTION: 006dc7e0 ??_GEmitterCube@PixelStorm@@UAEPAXI@Z
EmitterCube::~EmitterCube()
{
    m_startAmount->Release();
    m_amount->Release();
    m_width->Release();
    m_height->Release();
    m_depth->Release();
    m_minimumAngle->Release();
    m_maximumAngle->Release();
    m_speed->Release();
}

// Creates a particle emitter of 0x68 bytes in the given memory pool, with eight empty fields after the part of its base class.
// FUNCTION: 006dc790 ?Create@EmitterCube@PixelStorm@@SAPAXW4HandlePool@@@Z
void* EmitterCube::Create(HandlePool pool) { return new (pool) EmitterCube(s_class); }

// Loads the settings of an emitter in the shape of a box.
// FUNCTION: 006dc810 ?Load@EmitterCube@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EmitterCube::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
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
    m_width = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_height = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_depth = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_minimumAngle = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_maximumAngle = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_speed = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of an emitter in the shape of a box.
// FUNCTION: 006dc920 ?Save@EmitterCube@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EmitterCube::Save(IO::Stream* stream, ErrorList* errors)
{
    Emitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_startAmount->SaveWithLength(stream, errors);
        m_amount->SaveWithLength(stream, errors);
        m_width->SaveWithLength(stream, errors);
        m_height->SaveWithLength(stream, errors);
        m_depth->SaveWithLength(stream, errors);
        m_minimumAngle->SaveWithLength(stream, errors);
        m_maximumAngle->SaveWithLength(stream, errors);
        m_speed->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 006dc990 ?RegisterClass@EmitterCube@PixelStorm@@SAXXZ
void EmitterCube::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::EmitterCube", Emitter::s_class, kClassGroupPixelStorm, 146, 0, s_versions, Create);
}

// Starts with an amount of 0.
// FUNCTION: 006dca90 ?InitAmount@EmitterCube@PixelStorm@@UAEXPAVComponent@2@@Z
void EmitterCube::InitAmount(Component* component) { component->SetAmount(0.0f); }

// The particles that are there at once.
// FUNCTION: 006dcab0 ?AddStartAmount@EmitterCube@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void EmitterCube::AddStartAmount(const float* values, Component* component, const ComponentStep* step)
{
    float amount = m_startAmount->Evaluate(values);
    if (amount < 0.0f)
        amount = 0.0f;
    *component->GetParticles() += amount;
}

// Adds the particles for the time of the step; none when the component ends in this step.
// FUNCTION: 006dcb00 ?AddStepAmount@EmitterCube@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void EmitterCube::AddStepAmount(const float* values, Component* component, const ComponentStep* step)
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
// FUNCTION: 006dcba0 ?ClearAmount@EmitterCube@PixelStorm@@UAEXPAVComponent@2@@Z
void EmitterCube::ClearAmount(Component* component) { component->SetAmount(0.0f); }

// Starts at a random point of a box and flies in a random direction whose pitch lies between the two limits.
// FUNCTION: 006dcbc0 ?StartParticle@EmitterCube@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@PBUComponentStep@2@M@Z
void EmitterCube::StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                                const ComponentStep* step, float age)
{
    Emitter::StartParticle(emitterValues, values, component, particle, step, age);
    Vec3 start(RandomFloat() - 0.5f, RandomFloat() - 0.5f, RandomFloat() - 0.5f);
    start.x *= m_width->Evaluate(values);
    start.y *= m_height->Evaluate(values);
    start.z *= m_depth->Evaluate(values);
    float minimum = m_minimumAngle->Evaluate(values);
    float range = m_maximumAngle->Evaluate(values) - minimum;
    if (range < 0.0f)
        range = 0.0f;
    Angles angles;
    float random = RandomFloat();
    SetAngles(angles, random * range - kHalfPi + minimum, RandomFloat() * kTwoPi);
    angles.roll = m_speed->Evaluate(values);
    const Matrix4x3& effectPlace = component->GetEffect()->GetWorldPlace();
    if (component->IsLocal())
        age = 0.0f;
    const Matrix4x3& localPlace = component->GetPlace();
    Matrix4x3 place;
    Combine(place, localPlace, effectPlace);
    Vec3& position = particle->m_position;
    TransformPoint(position, start, place);
    MoveWithEffect(position, effectPlace, step, age);
    AngleVector way(angles);
    Vec3& velocity = particle->m_velocity;
    float x = way.x, y = way.y, z = way.z;
    TransformDirection(velocity, x, y, z, place);
    AddScaled(position, velocity, step->m_time * age);
}
}
