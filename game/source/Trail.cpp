// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Trail.cpp - the name is ours, the exe does not give the original one away.
// A trail behind the effect: the number of particles depends on the way that the effect has moved. The functions are at 0x006db270-0x006dc226 in the exe.
// Not here: the empty 0x006db290.
#include "EmitterKinds.h"
#include "AngleVector.h"
#include "Component.h"
#include "EmitterMath.h"
#include "ErrorList.h"
#include "RandomFloat.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Trail::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f40dd0

// FUNCTION: 006db270 ?UnregisterClass@Trail@PixelStorm@@SAXXZ
void Trail::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that leaves a trail of particles.
// FUNCTION: 006db2a0 ??0Trail@PixelStorm@@QAE@PAVClassData@@@Z
Trail::Trail(ClassData* classData) : Emitter(classData), m_amount(0), m_width(0), m_height(0), m_depth(0), m_minimumAngle(0), m_maximumAngle(0), m_speed(0) {}

// Destroys the settings of an emitter that leaves a trail of particles.
// FUNCTION: 006db2d0 ??1Trail@PixelStorm@@UAE@XZ
// FUNCTION: 006db400 ??_GTrail@PixelStorm@@UAEPAXI@Z
Trail::~Trail()
{
    m_amount->Release();
    m_width->Release();
    m_height->Release();
    m_depth->Release();
    m_minimumAngle->Release();
    m_maximumAngle->Release();
    m_speed->Release();
}

// Creates empty settings of an emitter that leaves a trail of particles, by class number.
// FUNCTION: 006db3b0 ?Create@Trail@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Trail::Create(HandlePool pool) { return new (pool) Trail(s_class); }

// Loads the settings of an emitter that leaves a trail of particles.
// FUNCTION: 006db430 ?Load@Trail@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Trail::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Emitter::Load(stream, ClassKey(key, s_class), errors);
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

// Saves the settings of an emitter that leaves a trail of particles.
// FUNCTION: 006db520 ?Save@Trail@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Trail::Save(IO::Stream* stream, ErrorList* errors)
{
    Emitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_amount->SaveWithLength(stream, errors);
        m_width->SaveWithLength(stream, errors);
        m_height->SaveWithLength(stream, errors);
        m_depth->SaveWithLength(stream, errors);
        m_minimumAngle->SaveWithLength(stream, errors);
        m_maximumAngle->SaveWithLength(stream, errors);
        m_speed->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 006db5d0 ?RegisterClass@Trail@PixelStorm@@SAXXZ
void Trail::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Trail", Emitter::s_class, kClassGroupPixelStorm, 9, 0, s_versions, Create);
}

// Starts with an amount of 0.
// FUNCTION: 006db6d0 ?InitAmount@Trail@PixelStorm@@UAEXPAVComponent@2@@Z
void Trail::InitAmount(Component* component) { component->SetAmount(0.0f); }

// One particle right at the start.
// FUNCTION: 006db6f0 ?AddStartAmount@Trail@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Trail::AddStartAmount(const float* values, Component* component, const ComponentStep* step) { component->SetAmount(1.0f); }

// Adds particles for the way that the effect has moved since the last step; none when the component ends in this step.
// FUNCTION: 006db710 ?AddStepAmount@Trail@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Trail::AddStepAmount(const float* values, Component* component, const ComponentStep* step)
{
    float* amount = component->GetParticles();
    if (component->GetEmitterAgeAfter(step->m_time) >= 1.0)
    {
        *amount = 0.0f;
        return;
    }
    Vec3 position(step->m_place->position);
    float way = GetLength(Difference(position, Difference(component->GetLastPlace().position, step->GetShift())));
    float perUnit = m_amount->Evaluate(values);
    if (perUnit < 0.0f)
        perUnit = 0.0f;
    *amount += perUnit * way;
}

// Sets the amount back to 0.
// FUNCTION: 006db880 ?ClearAmount@Trail@PixelStorm@@UAEXPAVComponent@2@@Z
void Trail::ClearAmount(Component* component) { component->SetAmount(0.0f); }

// Starts at a random point of an ellipsoid and flies in the x-z plane, at an angle between the two limits, to one of two sides at random.
// FUNCTION: 006db8a0 ?StartParticle@Trail@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@PBUComponentStep@2@M@Z
void Trail::StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                          const ComponentStep* step, float age)
{
    Emitter::StartParticle(emitterValues, values, component, particle, step, age);
    float random = RandomFloat();
    Angles angles(random * kPi - kHalfPi, RandomFloat() * kTwoPi, values[kValueRandom]);
    AngleVector start(angles);
    start.x *= m_width->Evaluate(values);
    start.y *= m_height->Evaluate(values);
    start.z *= m_depth->Evaluate(values);
    float minimum = m_minimumAngle->Evaluate(values);
    float range = m_maximumAngle->Evaluate(values) - minimum;
    if (range < 0.0f)
        range = 0.0f;
    SinCos direction(RandomFloat() * range - kHalfPi + minimum);
    if (RandomFloat() >= 0.5f)
        direction.m_cos = -direction.m_cos;
    float speed = m_speed->Evaluate(values);
    Vec3 way(direction.m_cos * speed, 0.0f, direction.m_sin * speed);
    Elemental::Element* effect = component->GetEffect();
    const Matrix4x3& effectPlace = effect->GetWorldPlace();
    const Matrix4x3& localPlace = component->GetPlace();
    Matrix4x3 place;
    Combine(place, localPlace, effectPlace);
    if (component->IsLocal())
        age = 0.0f;
    Vec3& position = particle->m_position;
    TransformPoint(position, start, place);
    MoveWithEffect(position, effectPlace, step, age);
    Vec3& velocity = particle->m_velocity;
    float x = way.x, y = way.y, z = way.z;
    TransformDirection(velocity, x, y, z, place);
    AddScaled(position, velocity, step->m_time * age);
}
}
