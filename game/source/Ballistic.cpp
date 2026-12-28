// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Ballistic.cpp - the name is ours, the exe does not give the original one away.
// Particles that speed up in a direction while the air slows them down. The functions are at 0x006ea910-0x006eaf53 in the exe.
// Not here: the empty 0x006ea930.
#include "PhysicsKinds.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* Ballistic::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41a50

// FUNCTION: 006ea910 ?UnregisterClass@Ballistic@PixelStorm@@SAXXZ
void Ballistic::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of a movement with speeding up and air resistance.
// FUNCTION: 006ea940 ??0Ballistic@PixelStorm@@QAE@PAVClassData@@@Z
Ballistic::Ballistic(ClassData* classData) : Physics(classData), m_airX(0), m_airY(0), m_airZ(0), m_accelerationX(0), m_accelerationY(0), m_accelerationZ(0), m_drag(0) {}

// Destroys the settings of a movement with speeding up and air resistance.
// FUNCTION: 006ea970 ??1Ballistic@PixelStorm@@UAE@XZ
// FUNCTION: 006eaa60 ??_GBallistic@PixelStorm@@UAEPAXI@Z
Ballistic::~Ballistic()
{
    m_airX->Release();
    m_airY->Release();
    m_airZ->Release();
    m_accelerationX->Release();
    m_accelerationY->Release();
    m_accelerationZ->Release();
    m_drag->Release();
}

// Creates the physics for thrown particles (0x80 bytes) in the given memory pool.
// FUNCTION: 006eaa10 ?Create@Ballistic@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Ballistic::Create(HandlePool pool) { return new (pool) Ballistic(s_class); }

// Loads the settings of a movement with speeding up and air resistance.
// FUNCTION: 006eaa90 ?Load@Ballistic@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Ballistic::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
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
    m_accelerationX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_accelerationY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_accelerationZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_drag = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of a movement with speeding up and air resistance.
// FUNCTION: 006eab80 ?Save@Ballistic@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Ballistic::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_airX->SaveWithLength(stream, errors);
        m_airY->SaveWithLength(stream, errors);
        m_airZ->SaveWithLength(stream, errors);
        m_accelerationX->SaveWithLength(stream, errors);
        m_accelerationY->SaveWithLength(stream, errors);
        m_accelerationZ->SaveWithLength(stream, errors);
        m_drag->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 006eabf0 ?RegisterClass@Ballistic@PixelStorm@@SAXXZ
void Ballistic::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Ballistic", Physics::s_class, kClassGroupPixelStorm, 14, 0, s_versions, Create);
}

// Moves a particle with speeding up, wind and air resistance.
// FUNCTION: 006eacf0 ?MoveParticle@Ballistic@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Ballistic::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                             float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Vec3 oldPosition(*position);
    Vec3 oldVelocity(*velocity);
    float drag = -m_drag->Evaluate(values);
    if (drag > 0.0f)
        drag = 0.0f;
    Vec3 acceleration;
    acceleration.x = m_airX->Evaluate(values);
    acceleration.y = m_airY->Evaluate(values);
    acceleration.z = m_airZ->Evaluate(values);
    acceleration.x = (double)oldVelocity.x - acceleration.x;
    acceleration.y = (double)oldVelocity.y - acceleration.y;
    acceleration.z = (double)oldVelocity.z - acceleration.z;
    acceleration.x *= (double)drag;
    acceleration.y *= (double)drag;
    acceleration.z *= (double)drag;
    acceleration.x += m_accelerationX->Evaluate(values);
    acceleration.y += m_accelerationY->Evaluate(values);
    acceleration.z += m_accelerationZ->Evaluate(values);
    Vec3 newVelocity(acceleration.x * (double)timeStep + oldVelocity.x, acceleration.y * (double)timeStep + oldVelocity.y,
                     acceleration.z * (double)timeStep + oldVelocity.z);
    *position = Vec3(newVelocity.x * (double)timeStep + oldPosition.x, newVelocity.y * (double)timeStep + oldPosition.y,
                     newVelocity.z * (double)timeStep + oldPosition.z);
    *velocity = newVelocity;
}
}
