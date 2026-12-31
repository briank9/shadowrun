// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DebrisEmitter.cpp - the name is ours, the exe does not give the original one away.
// An emitter for pieces that start at the points of a list. The functions are at 0x006dd550-0x006de209 in the exe.
// Not here: the empty 0x006dd570.
#include "EmitterKinds.h"
#include "AngleVector.h"
#include "Component.h"
#include "EmitterMath.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* DebrisEmitter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f40f74

// The same calculations as in EmitterMath.h, with the operands in the order that the exe has here.
static __forceinline void DebrisDirection(Vec3& out, Vec3 v, const Matrix4x3& m)
{
    out.x = m.x.x * v.x + m.y.x * v.y + m.z.x * v.z;
    out.y = m.x.y * v.x + m.y.y * v.y + m.z.y * v.z;
    out.z = m.x.z * v.x + m.y.z * v.y + m.z.z * v.z;
}
static __forceinline void LocalPoint(Vec3& out, float x, float y, float z, const Matrix4x3& m)
{
    out.x = m.y[0] * y + m.x[0] * x + m.z[0] * z + m.position[0];
    out.y = m.y[1] * y + m.x[1] * x + m.z[1] * z + m.position[1];
    out.z = m.y[2] * y + m.x[2] * x + m.z[2] * z + m.position[2];
}
static __forceinline void AddScaled(Vec3& a, float x, float y, float z, float factor) { a.x += x * factor; a.y += y * factor; a.z += z * factor; }
// The code depends on it: read through a function, not as m.x.x.
static inline float Number(const Vec3& v, int i) { return (&v.x)[i]; }
static __forceinline void LocalDirection(Vec3& out, Vec3 v, const Matrix4x3& m)
{
    float x = Number(m.x, 0) * v.x + Number(m.y, 0) * v.y + Number(m.z, 0) * v.z;
    float y = Number(m.x, 1) * v.x + Number(m.y, 1) * v.y + Number(m.z, 1) * v.z;
    float z = Number(m.x, 2) * v.x + Number(m.y, 2) * v.y + Number(m.z, 2) * v.z;
    out.x = x;
    out.y = y;
    out.z = z;
}

// FUNCTION: 006dd550 ?UnregisterClass@DebrisEmitter@PixelStorm@@SAXXZ
void DebrisEmitter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that throws debris from a list of points.
// FUNCTION: 006dd580 ??0DebrisEmitter@PixelStorm@@QAE@PAVClassData@@@Z
DebrisEmitter::DebrisEmitter(ClassData* classData) : Fountain(classData) {}

// Destroys a debris emitter: frees its two arrays and runs the destructor of PixelStorm::Fountain.
// FUNCTION: 006dd5b0 ??1DebrisEmitter@PixelStorm@@UAE@XZ
// FUNCTION: 006de0b0 ??_GDebrisEmitter@PixelStorm@@UAEPAXI@Z
DebrisEmitter::~DebrisEmitter() {}

// Loads the points and one more number for each of them.
// FUNCTION: 006dd5f0 ?Load@DebrisEmitter@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DebrisEmitter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int size;
    Fountain::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, size);
        m_points.Resize(size);
        for (int i = 0; i < size; ++i)
            IO::Read(stream, m_points[i]);
        m_pointValues.Resize(size);
        for (int i = 0; i < size; ++i)
            IO::Read(stream, m_pointValues[i]);
        m_index = size;
        IO::Read(stream, m_isRandom);
    }
}

// Saves the settings of an emitter that throws debris from a list of points.
// FUNCTION: 006dd830 ?Save@DebrisEmitter@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DebrisEmitter::Save(IO::Stream* stream, ErrorList* errors)
{
    Fountain::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int size = m_points.GetSize();
        IO::Write(stream, size);
        for (int i = 0; i < m_points.GetSize(); ++i)
            IO::Write(stream, m_points[i]);
        for (int i = 0; i < m_pointValues.GetSize(); ++i)
            IO::Write(stream, m_pointValues[i]);
        IO::Write(stream, m_isRandom);
    }
}

// Starts one piece at a point of the list and lets it fly in a random direction whose pitch lies between the two limits.
// FUNCTION: 006dd8d0 ?StartParticle@DebrisEmitter@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@PBUComponentStep@2@M@Z
void DebrisEmitter::StartParticle(const float* emitterValues, float* values, Component* component, Particle* particle,
                                  const ComponentStep* step, float age)
{
    Fountain::StartParticle(emitterValues, values, component, particle, step, age);
    int size = m_points.GetSize();
    if (size <= 0)
        return;
    Vec3 start;
    if (!m_isRandom)
    {
        if (++m_index >= size)
            m_index = 0;
        start = m_points[m_index];
    }
    else
    {
        m_index = RandomNumber() % size;
        start = m_points[m_index];
    }
    float minimum = m_minimumAngle->Evaluate(values);
    float range = m_maximumAngle->Evaluate(values) - minimum;
    if (range < 0.0f)
        range = 0.0f;
    Angles angles;
    angles.pitch = RandomFloat() * range - kHalfPi + minimum;
    angles.yaw = RandomFloat() * kTwoPi;
    angles.roll = m_speed->Evaluate(values);
    const Matrix4x3& effectPlace = component->GetEffect()->GetWorldPlace();
    Matrix4x3 localPlace(component->GetPlace());
    Vec3 local;
    LocalPoint(local, start.x, start.y, start.z, localPlace);
    TransformPoint(particle->m_position, local, effectPlace);
    Vec3 origin;
    Vec3 source = step->m_place->position;
    TransformPoint(origin, source, effectPlace);
    Vec3 moved = effectPlace.position;
    Subtract(moved, step->GetShift());
    Subtract(moved, origin);
    AddScaled(particle->m_position, moved, age);
    AngleVector way(angles);
    LocalDirection(local, way, localPlace);
    Vec3& velocity = particle->m_velocity;
    DebrisDirection(velocity, local, effectPlace);
    float time = step->m_time * age;
    AddScaled(particle->m_position, velocity, time);
}

// Creates an emitter for debris (0x90 bytes) in the given memory pool.
// FUNCTION: 006de060 ?Create@DebrisEmitter@PixelStorm@@SAPAXW4HandlePool@@@Z
void* DebrisEmitter::Create(HandlePool pool) { return new (pool) DebrisEmitter(s_class); }

// FUNCTION: 006de110 ?RegisterClass@DebrisEmitter@PixelStorm@@SAXXZ
void DebrisEmitter::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::DebrisEmitter", Fountain::s_class, kClassGroupPixelStorm, 11, 0, s_versions, Create);
}
}
