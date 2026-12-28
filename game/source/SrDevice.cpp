// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrDevice.cpp - the name is ours, the exe does not give the original one away.
// Doors, lifts and other things that move between two places. The functions are at 0x008cdcf0-0x008cee10 in the exe.
#include "SrDevice.h"
#include "AdeptEntityManager.h"
#include "AnglesOfMatrix.h"
#include "DeviceModel.h"
#include "ErrorList.h"
#include "GameClock.h"

namespace sr
{
Adept::EntityClassData* Device::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5cda4

// Sums and products of vectors in the form that this file needs. GameMath.h has another one.
static inline Vec3 GetProduct(const Vec3& v, float factor)
{
    Vec3 copy(v);
    return Vec3(copy.x * factor, copy.y * factor, copy.z * factor);
}
static inline Vec3 GetNegative(const Vec3& v) { return Vec3(-v.x, -v.y, -v.z); }
struct Direction : Vec3
{
    Vec3 operator*(const float& factor) const { return Vec3(factor * x, factor * y, factor * z); }
    Direction& operator=(const Vec3& v)
    {
        (*this)[0] = v.x;
        (*this)[1] = v.y;
        (*this)[2] = v.z;
        return *this;
    }
    float Length() const
    {
        float square = (*this)[0] * (*this)[0] + (*this)[1] * (*this)[1] + (*this)[2] * (*this)[2];
        return (float)sqrt(square);
    }
    void Normalize() { *this = *this * (1.0f / Length()); }
};
static inline float GetLength(const Vec3& v) { return ((const Direction&)v).Length(); }
static inline void Scale(Vec3& v, const float& factor)
{
    v.x = v[0] * factor;
    v.y = v[1] * factor;
    v.z = v[2] * factor;
}
static inline void SetDifference(Vec3& out, const Vec3& a, const Vec3& b)
{
    out[0] = a.x - b.x;
    out[1] = a.y - b.y;
    out[2] = a.z - b.z;
}
static inline Vec3 GetSum(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

// FUNCTION: 008cdcf0 ?UnregisterClass@Device@sr@@SAXXZ
void Device::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008cdd10 ??1Device@sr@@UAE@XZ
// FUNCTION: 008cdd80 ??_GDevice@sr@@UAEPAXI@Z
Device::~Device() {}

// FUNCTION: 008cdd60 ??0Device@sr@@QAE@PAVClassData@@@Z
Device::Device(ClassData* classData) : Object(classData), m_hasPlaces(false) {}

// FUNCTION: 008cddb0 ?Create@Device@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* Device::Create(HandlePool pool) { return new (pool) Device(s_class); }

// One step on the way. The device gets faster at the start and slower at the end, and stops exactly at the other place.
// FUNCTION: 008cddf0 ?Move@Device@sr@@AAEXMPBVDeviceModel@2@@Z
void Device::Move(float deltaTime, const DeviceModel* model)
{
    float time = (float)(g_gameClock->GetExactTime() - m_startTime);
    Vec3* stored = &m_velocity;
    Vec3 last(m_velocity);
    Vec3 velocity;
    if (time < model->m_speedUpTime)
        velocity = GetSum(GetProduct(m_speedUp, deltaTime), last);
    else
    {
        if (time >= m_duration)
        {
            if (m_state == kTurningOn)
            {
                MoveToWithVelocity(m_onPlace, Vec3::Zero(), Vec3::Zero(), false);
                SetState(kOn, 1);
                return;
            }
            MoveToWithVelocity(m_offPlace, Vec3::Zero(), Vec3::Zero(), false);
            SetState(kOff, 1);
            return;
        }
        if (time > m_duration - model->m_slowDownTime)
            velocity = GetDifference(last, GetProduct(m_slowDown, deltaTime));
        else
            velocity = *stored;
    }
    *stored = velocity;
    Matrix4x3 transform = GetTransform();
    if (m_state == kTurningOn)
    {
        Vec3 back = GetNegative(m_velocity);
        MoveToWithVelocity(transform, back, Vec3::Zero(), false);
        return;
    }
    MoveToWithVelocity(transform, m_velocity, Vec3::Zero(), false);
}

// Creates a new device, such as a lift or door that moves, second copy.
// FUNCTION: 008ce140 ?CreateAt@Device@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* Device::CreateAt(HandleIndex index) { return new (index) Device(s_class); }

// FUNCTION: 008ce180 ?Load@Device@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Device::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Object::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_onPlace, sizeof(m_onPlace));
        stream->ReadBytes(&m_offPlace, sizeof(m_offPlace));
        stream->ReadBytes(&m_hasPlaces, sizeof(m_hasPlaces));
        stream->ReadBytes(&m_velocity, sizeof(m_velocity));
        stream->ReadBytes(&m_speedUp, sizeof(m_speedUp));
        stream->ReadBytes(&m_slowDown, sizeof(m_slowDown));
        stream->ReadBytes(&m_fullVelocity, sizeof(m_fullVelocity));
        stream->ReadBytes(&m_duration, sizeof(m_duration));
        stream->ReadBytes(&m_startTime, sizeof(m_startTime));
    }
}

// FUNCTION: 008ce260 ?Save@Device@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Device::Save(IO::Stream* stream, ErrorList* errors)
{
    Object::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_onPlace, sizeof(m_onPlace));
        stream->WriteBytes(&m_offPlace, sizeof(m_offPlace));
        stream->WriteBytes(&m_hasPlaces, sizeof(m_hasPlaces));
        stream->WriteBytes(&m_velocity, sizeof(m_velocity));
        stream->WriteBytes(&m_speedUp, sizeof(m_speedUp));
        stream->WriteBytes(&m_slowDown, sizeof(m_slowDown));
        stream->WriteBytes(&m_fullVelocity, sizeof(m_fullVelocity));
        stream->WriteBytes(&m_duration, sizeof(m_duration));
        stream->WriteBytes(&m_startTime, sizeof(m_startTime));
    }
}

// Writes what Load reads. The places are left to the first step of the device.
// FUNCTION: 008ce330 ?SaveNew@Device@sr@@SAXPAVStream@IO@@PBVEntityModel@Adept@@@Z
void Device::SaveNew(IO::Stream* stream, const Adept::EntityModel* model)
{
    Object::SaveNew(stream, model);
    Matrix4x3 place;
    place.SetIdentity();
    bool hasPlaces = false;
    struct PlainVector { float x, y, z; };                             // cl copies it in one piece
    PlainVector velocity = *(const PlainVector*)&Vec3::NoDirection();
    float duration = 0.0f;
    double startTime = 0.0;
    stream->WriteBytes(&place, sizeof(place));
    stream->WriteBytes(&place, sizeof(place));
    stream->WriteBytes(&hasPlaces, sizeof(hasPlaces));
    stream->WriteBytes(&velocity, sizeof(velocity));
    stream->WriteBytes(&velocity, sizeof(velocity));
    stream->WriteBytes(&velocity, sizeof(velocity));
    stream->WriteBytes(&velocity, sizeof(velocity));
    stream->WriteBytes(&duration, sizeof(duration));
    stream->WriteBytes(&startTime, sizeof(startTime));
}

// The first step works out the other place, how fast the device goes and how long it takes.
// FUNCTION: 008ce490 ?Vf2C@Device@sr@@UAEXH@Z
void Device::Vf2C(int step)
{
    const DeviceModel* model = (const DeviceModel*)((const Adept::EntityStep*)step)->m_model;
    if (!m_hasPlaces)
    {
        m_onPlace = GetTransform();
        const Matrix4x3& start = m_onPlace;
        __declspec(align(16)) AnglesOfMatrix angles;
        angles.SetFromMatrix(start);
        __declspec(align(16)) Vec3 end(start.position);
        end += model->m_movement;
        Matrix4x3& other = m_offPlace;
        ((Matrix3x3&)other).SetFromAngles(angles);
        other.position = end;
        // ORIGINAL BUG: takes the other place minus itself, so the direction has no length and the velocity is no number.
        Vec3& velocity = m_fullVelocity;
        SetDifference(velocity, other.position, other.position);
        ((Direction&)velocity).Normalize();
        Scale(velocity, model->GetSpeed());
        m_speedUp = velocity;
        if (model->m_speedUpTime != 0.0f)
        {
            float factor = 1.0f / model->m_speedUpTime;
            m_speedUp.x *= factor;
            m_speedUp.y *= factor;
            m_speedUp.z *= factor;
        }
        m_slowDown.x = velocity.x;
        m_slowDown.y = velocity.y;
        m_slowDown.z = velocity.z;
        if (model->m_slowDownTime != 0.0f)
        {
            float factor = 1.0f / model->m_slowDownTime;
            m_slowDown.x *= factor;
            m_slowDown.y *= factor;
            m_slowDown.z *= factor;
        }
        Vec3 speedUpWay = m_speedUp;
        speedUpWay *= 0.5f * model->m_speedUpTime * model->m_speedUpTime;
        struct __declspec(align(16)) AlignedVector { Vec3 v; } aligned;
        Vec3& slowDownWay = aligned.v;
        slowDownWay = m_slowDown;
        slowDownWay *= 0.5f * model->m_slowDownTime * model->m_slowDownTime;
        m_duration = (GetLength(model->m_movement) - GetLength(speedUpWay) - GetLength(slowDownWay)) / model->m_speed
            + model->m_speedUpTime + model->m_slowDownTime;
        m_velocity = Vec3::NoDirection();
        m_hasPlaces = true;
    }
    switch (m_state)
    {
    case kTurningOn:
    case kTurningOff:
        Move(g_gameClock->GetFrameTime(), model);
    }
    Object::Vf2C(step);
}

// Without a time to get faster the device has its full change of velocity at once.
// FUNCTION: 008ceb10 ?StartMove@Device@sr@@AAEXM@Z
void Device::StartMove(float unknown)
{
    m_startTime = g_gameClock->GetExactTime();
    if (((DeviceModel*)GetModel())->m_speedUpTime == 0.0f)
        m_velocity = m_speedUp;
    else
        m_velocity = Vec3::NoDirection();
}

// FUNCTION: 008cec00 ?RegisterClass@Device@sr@@SAXXZ
void Device::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::Device", Object::s_class, 17, 351, 5, s_versions, 0, 0, Create, CreateAt);
}

// Whoever wants the device on or off gets the way there first; at its end Move comes back with 1 as the second argument.
// FUNCTION: 008ced00 ?SetState@Device@sr@@UAEHHH@Z
int Device::SetState(int state, int isAtEnd)
{
    switch (state)
    {
    case kOn:
        if (m_state == kOff || m_state == kTurningOff)
            return SetState(kTurningOn, isAtEnd);
        if (m_state == kTurningOn && !isAtEnd)
            return m_state;
        break;
    case kOff:
        if (m_state == kOn || m_state == kTurningOn)
            return SetState(kTurningOff, isAtEnd);
        if (m_state == kTurningOff && !isAtEnd)
            return m_state;
        break;
    case kTurningOn:
        StartMove(0.0f);
        break;
    case kTurningOff:
        StartMove(1.0f);
        break;
    case 2:
        Object::SetState(state, isAtEnd);
        return SetState(kOn, isAtEnd);
    default:
        return Object::SetState(state, isAtEnd);
    }
    return Object::SetState(state, isAtEnd);
}
}
