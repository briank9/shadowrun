// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Singleton.cpp - the name is ours, the exe does not give the original one away.
// One particle. The functions are at 0x006dc230-0x006dc666 in the exe.
// Not here: the empty 0x006dc250.
#include "EmitterKinds.h"
#include "Component.h"
#include "EmitterMath.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Singleton::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f40e58

// FUNCTION: 006dc230 ?UnregisterClass@Singleton@PixelStorm@@SAXXZ
void Singleton::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 006dc260 ??0Singleton@PixelStorm@@QAE@PAVClassData@@@Z
Singleton::Singleton(ClassData* classData) : Emitter(classData) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006dc280 ??1Singleton@PixelStorm@@UAE@XZ
// FUNCTION: 006dc2e0 ??_GSingleton@PixelStorm@@UAEPAXI@Z
Singleton::~Singleton() {}

// FUNCTION: 006dc290 ?AddStepAmount@Singleton@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Singleton::AddStepAmount(const float* values, Component* component, const ComponentStep* step) {}

// Creates an object of its class: gets 72 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 006dc2a0 ?Create@Singleton@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Singleton::Create(HandlePool pool) { return new (pool) Singleton(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006dc310 ?Load@Singleton@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Singleton::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Emitter::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006dc340 ?Save@Singleton@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Singleton::Save(IO::Stream* stream, ErrorList* errors) { Emitter::Save(stream, errors); }

// FUNCTION: 006dc350 ?RegisterClass@Singleton@PixelStorm@@SAXXZ
void Singleton::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Singleton", Emitter::s_class, kClassGroupPixelStorm, 6, 0, s_versions, Create);
}

// Sets a value of the given particle to 1 (at the address in its field 0xe0).
// FUNCTION: 006dc450 ?InitAmount@Singleton@PixelStorm@@UAEXPAVComponent@2@@Z
void Singleton::InitAmount(Component* component) { component->SetAmount(1.0f); }

// Starts with exactly one particle.
// FUNCTION: 006dc470 ?AddStartAmount@Singleton@PixelStorm@@UAEXPBMPAVComponent@2@PBUComponentStep@2@@Z
void Singleton::AddStartAmount(const float* values, Component* component, const ComponentStep* step) { component->SetAmount(1.0f); }

// Sets the amount back to 0.
// FUNCTION: 006dc490 ?ClearAmount@Singleton@PixelStorm@@UAEXPAVComponent@2@@Z
void Singleton::ClearAmount(Component* component) { component->SetAmount(0.0f); }

// Starts at the place of the component, without speed.
// FUNCTION: 006dc4b0 ?StartParticle@Singleton@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@PBUComponentStep@2@M@Z
void Singleton::StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                              const ComponentStep* step, float age)
{
    Emitter::StartParticle(emitterValues, values, component, particle, step, age);
    const Matrix4x3& effectPlace = component->GetEffect()->GetWorldPlace();
    particle->m_velocity = Vec3::Zero();
    const Vec3& start = component->GetPlace().position;
    TransformPointByReference(particle->m_position, start, effectPlace);
}
}
