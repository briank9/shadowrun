// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Drift.cpp - the name is ours, the exe does not give the original one away.
// Particles that move along their velocity. The functions are at 0x006e97b0-0x006e9a69 in the exe.
// Not here: the empty 0x006e97d0.
#include "PhysicsKinds.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* Drift::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4195c

// FUNCTION: 006e97b0 ?UnregisterClass@Drift@PixelStorm@@SAXXZ
void Drift::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 006e97e0 ??0Drift@PixelStorm@@QAE@PAVClassData@@@Z
Drift::Drift(ClassData* classData) : Physics(classData) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006e9800 ??1Drift@PixelStorm@@UAE@XZ
// FUNCTION: 006e9850 ??_GDrift@PixelStorm@@UAEPAXI@Z
Drift::~Drift() {}

// Creates an object of the class PixelStorm::Drift: gets 96 bytes and a handle, then runs the constructor with the class data; returns
// null when there is no memory.
// FUNCTION: 006e9810 ?Create@Drift@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Drift::Create(HandlePool pool) { return new (pool) Drift(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006e9880 ?Load@Drift@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Drift::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Physics::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006e98b0 ?Save@Drift@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Drift::Save(IO::Stream* stream, ErrorList* errors) { Physics::Save(stream, errors); }

// Moves a particle by its speed times the time step.
// FUNCTION: 006e98c0 ?MoveParticle@Drift@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Drift::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                         float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Vec3 oldVelocity(*velocity);
    Vec3 newPosition(*position);
    newPosition.x = oldVelocity.x * (double)timeStep + newPosition.x;
    newPosition.y = oldVelocity.y * (double)timeStep + newPosition.y;
    newPosition.z = oldVelocity.z * (double)timeStep + newPosition.z;
    *position = newPosition;
}

// FUNCTION: 006e9970 ?RegisterClass@Drift@PixelStorm@@SAXXZ
void Drift::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Drift", Physics::s_class, kClassGroupPixelStorm, 16, 0, s_versions, Create);
}
}
