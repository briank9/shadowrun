// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Drag.cpp - the name is ours, the exe does not give the original one away.
// Particles that the air slows down. The functions are at 0x006e9250-0x006e97a7 in the exe.
// Not here: the empty 0x006e9270.
#include "PhysicsKinds.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* Drag::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f418e8

// FUNCTION: 006e9250 ?UnregisterClass@Drag@PixelStorm@@SAXXZ
void Drag::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006e9280 ??0Drag@PixelStorm@@QAE@PAVClassData@@@Z
Drag::Drag(ClassData* classData) : Physics(classData), m_airX(0), m_airY(0), m_airZ(0), m_drag(0) {}

// Destroys the settings of a movement in which the air slows particles down or carries them along.
// FUNCTION: 006e92b0 ??1Drag@PixelStorm@@UAE@XZ
// FUNCTION: 006e9380 ??_GDrag@PixelStorm@@UAEPAXI@Z
Drag::~Drag()
{
    m_airX->Release();
    m_airY->Release();
    m_airZ->Release();
    m_drag->Release();
}

// Creates the physics that slows particles down (0x70 bytes) in the given memory pool.
// FUNCTION: 006e9330 ?Create@Drag@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Drag::Create(HandlePool pool) { return new (pool) Drag(s_class); }

// Loads the settings of a movement in which the air slows particles down or carries them along.
// FUNCTION: 006e93b0 ?Load@Drag@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Drag::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_airX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_airY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_airZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_drag = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of a movement in which the air slows particles down or carries them along.
// FUNCTION: 006e9450 ?Save@Drag@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Drag::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_airX->SaveWithLength(stream, errors);
        m_airY->SaveWithLength(stream, errors);
        m_airZ->SaveWithLength(stream, errors);
        m_drag->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 006e94a0 ?RegisterClass@Drag@PixelStorm@@SAXXZ
void Drag::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Drag", Physics::s_class, kClassGroupPixelStorm, 15, 0, s_versions, Create);
}

// Moves a particle that is slowed down, or carried along, until it is as fast as the air around it.
// FUNCTION: 006e95a0 ?MoveParticle@Drag@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Drag::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                        float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Vec3 oldVelocity(*velocity);
    Vec3 oldPosition(*position);
    float drag = -m_drag->Evaluate(values);
    if (drag > 0.0f)
        drag = 0.0f;
    Vec3 acceleration;
    acceleration.x = m_airX->Evaluate(values);
    acceleration.y = m_airY->Evaluate(values);
    acceleration.z = m_airZ->Evaluate(values);
    acceleration = (oldVelocity - acceleration) * drag;
    Vec3 newVelocity(acceleration.x * timeStep + oldVelocity.x, acceleration.y * timeStep + oldVelocity.y,
                     acceleration.z * timeStep + oldVelocity.z);
    *position = Vec3(newVelocity.x * timeStep + oldPosition.x, newVelocity.y * timeStep + oldPosition.y,
                     newVelocity.z * timeStep + oldPosition.z);
    *velocity = newVelocity;
}
}
