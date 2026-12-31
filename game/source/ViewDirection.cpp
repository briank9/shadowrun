// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ViewDirection.cpp - the name follows from the class, whose name is ours.
// Where a point is as somebody sees it: the characters of the AI and the players use it. The functions are at 0x005f8db0-0x005f98ec in the exe.
#include "ViewDirection.h"

extern const float g_halfPi;                                           // 0x00f1b158

namespace gaia
{
static inline void SetUnit(Matrix4x3& matrix)
{
    float zero = g_zero;
    float one = g_one;
    matrix.x = Vec3(one, zero, zero);
    matrix.y = Vec3(zero, one, zero);
    matrix.z = Vec3(zero, zero, one);
    matrix.position = Vec3(zero, zero, zero);
}

// Forgets everything.
// FUNCTION: 005f8db0 ?Clear@ViewDirection@gaia@@QAEXXZ
void ViewDirection::Clear()
{
    m_hasDistance = false;
    m_hasWorldYaw = false;
    m_hasWorldPitch = false;
    m_hasPitch = false;
    m_hasYaw = false;
    m_hasFlatDistance = false;
    m_isSet = false;
    SetUnit(m_viewer);
    m_point = Vec3::Origin();
}

// The length without the height.
// FUNCTION: 005f8e70 ?ComputeFlatDistance@ViewDirection@gaia@@QAEXXZ
void ViewDirection::ComputeFlatDistance()
{
    float squared = m_way.x * m_way.x + m_way.z * m_way.z;
    m_flatDistance = (float)sqrt((double)squared);
    m_hasFlatDistance = true;
}

// Mode 3 asks for less than 22.5 degrees to each side or up and down, the other ones only for a point in front of the viewer, 0 for nothing.
// FUNCTION: 005f8eb0 ?IsInFront@ViewDirection@gaia@@QAE_NHH@Z
bool ViewDirection::IsInFront(int sideways, int upwards)
{
    if (sideways != 0)
    {
        if (m_localWay.z <= 9.999999747378752e-05)
            return false;
        if (sideways == 3 && fabsf(m_localWay.x / m_localWay.z) > 0.41421)
            return false;
    }
    if (upwards != 0)
    {
        if (m_localWay.z <= 0.0f)
            return false;
        if (!m_hasFlatDistance)
        {
            m_flatDistance = sqrtf(m_way.x * m_way.x + m_way.z * m_way.z);
            m_hasFlatDistance = true;
        }
        if (upwards == 3)
        {
            float slope = 0.0f;
            if (m_flatDistance > 0.001f)
                slope = m_localWay.y / m_flatDistance;
            if (fabsf(slope) > 0.41421)
                return false;
        }
    }
    return true;
}

static inline bool IsZero(float value) { return AbsoluteValue(value - g_zero) <= g_epsilon; }

// FUNCTION: 005f8fc0 ?GetWorldYaw@ViewDirection@gaia@@QAEMXZ
float ViewDirection::GetWorldYaw()
{
    if (!m_hasWorldYaw)
    {
        m_worldYaw = g_zero;
        if (!(IsZero(m_way.x) && IsZero(m_way.z)))
            m_worldYaw = atan2f(m_way.x, m_way.z);
        m_hasWorldYaw = true;
    }
    return m_worldYaw;
}

// FUNCTION: 005f9090 ?GetWorldPitch@ViewDirection@gaia@@QAEMXZ
float ViewDirection::GetWorldPitch()
{
    if (!m_hasWorldPitch)
    {
        m_worldPitch = g_zero;
        if (!m_hasFlatDistance)
        {
            m_flatDistance = sqrtf(m_way.x * m_way.x + m_way.z * m_way.z);
            m_hasFlatDistance = true;
        }
        float height = m_way.y;
        if (!(IsZero(height) && IsZero(m_flatDistance)))
            m_worldPitch = -atan2f(height, m_flatDistance);
        m_hasWorldPitch = true;
    }
    return m_worldPitch;
}

// FUNCTION: 005f91a0 ?GetYaw@ViewDirection@gaia@@QAEMXZ
float ViewDirection::GetYaw()
{
    if (!m_hasYaw)
    {
        m_yaw = g_zero;
        if (!(IsZero(m_localWay.x) && IsZero(m_localWay.z)))
            m_yaw = atan2f(m_localWay.x, m_localWay.z);
        m_hasYaw = true;
    }
    return m_yaw;
}

// FUNCTION: 005f9270 ?GetPitch@ViewDirection@gaia@@QAEMXZ
float ViewDirection::GetPitch()
{
    if (!m_hasPitch)
    {
        m_pitch = g_zero;
        float flat = sqrtf(m_localWay.x * m_localWay.x + m_localWay.z * m_localWay.z);
        float height = m_localWay.y;
        if (!(IsZero(height) && IsZero(flat)))
            m_pitch = -atan2f(height, flat);
        m_hasPitch = true;
    }
    return m_pitch;
}

// The rotation of the viewer without its place.
struct ViewAxes
{
    ViewAxes() {}
    ViewAxes(const ViewAxes& other)
    {
        for (int i = 0; i < 9; ++i)
            m_values[i] = other.m_values[i];
    }
    float Get(int row, int column) const { return m_values[row * 3 + column]; }
    double GetPart(int row, const Vec3& way) const
    {
        double middle = Get(row, 1) * way.y;
        return middle + Get(row, 0) * way.x + Get(row, 2) * way.z;
    }

    float m_values[9];                                                 // +0x00
};

// Turns a vector of the world into one as somebody with these axes sees it. Nobody calls it in this version.
// FUNCTION: 005f9380 ?TurnIntoView@gaia@@YAPAUVec3@@PAU2@PBU2@PBUViewAxes@1@@Z
Vec3* TurnIntoView(Vec3* result, const Vec3* way, const ViewAxes* axes)
{
    result->x = axes->m_values[1] * way->y + axes->m_values[0] * way->x + axes->m_values[2] * way->z;
    result->y = axes->m_values[3] * way->x + axes->m_values[4] * way->y + axes->m_values[5] * way->z;
    result->z = axes->m_values[6] * way->x + axes->m_values[7] * way->y + axes->m_values[8] * way->z;
    return result;
}
static inline Vec3 TurnIntoView(const ViewAxes& axes, const Vec3& way)
{
    Vec3 result;
    result.x = (float)axes.GetPart(0, way);
    result.y = (float)axes.GetPart(1, way);
    result.z = (float)axes.GetPart(2, way);
    return result;
}
static inline void SetNumbers(Vec3& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

// The way in the world and as the viewer sees it. The angles are only set where they cannot be worked out: when the point is at the place of
// the viewer, or straight above or below.
// ORIGINAL BUG: with a point straight above or below, the distance counts as worked out and is 0.
// FUNCTION: 005f9470 ?Compute@ViewDirection@gaia@@QAEXXZ
void ViewDirection::Compute()
{
    __declspec(align(16)) ViewAxes axes = (const ViewAxes&)m_viewer;
    Vec3 eye = m_viewer.position;
    Vec3 way = m_point - eye;
    SetNumbers(m_way, way.x, way.y, way.z);
    const Vec3& localWay = TurnIntoView(axes, way);
    SetNumbers(m_localWay, localWay.x, localWay.y, localWay.z);
    m_isSet = true;
    float zero = g_zero;
    float flat = way.z * way.z + way.x * way.x;
    float localFlat = localWay.x * localWay.x + localWay.z * localWay.z;
    m_distanceSquared = way.y * way.y + flat;
    if (AbsoluteValue(m_distanceSquared - zero) <= g_epsilon)
    {
        m_distance = zero;
        m_worldYaw = zero;
        m_worldPitch = zero;
        m_yaw = zero;
        m_pitch = zero;
        m_localWay.z = 0.0f;
        m_localWay.y = 0.0f;
        m_localWay.x = 0.0f;
        m_hasDistance = true;
        m_hasPitch = true;
        m_hasYaw = true;
        m_hasFlatDistance = true;
        m_flatDistance = zero;
        m_hasWorldYaw = true;
        m_hasWorldPitch = true;
    }
    else if (AbsoluteValue(flat - zero) <= g_epsilon)
    {
        if (way.y > zero)
        {
            m_worldYaw = zero;
            m_worldPitch = -g_halfPi;
            m_hasFlatDistance = true;
            m_flatDistance = zero;
            m_hasWorldYaw = true;
            m_hasWorldPitch = true;
        }
        else
        {
            m_worldYaw = zero;
            m_worldPitch = g_halfPi;
            m_hasFlatDistance = true;
            m_flatDistance = zero;
            m_hasWorldYaw = true;
            m_hasWorldPitch = true;
        }
    }
    if (AbsoluteValue(localFlat - zero) <= g_epsilon && !m_hasPitch)
    {
        m_yaw = zero;
        m_pitch = localWay.y > zero ? -g_halfPi : g_halfPi;
        m_hasPitch = true;
        m_hasYaw = true;
    }
}

// Limits below 0 ask for nothing.
// FUNCTION: 005f97a0 ?IsWithinAngles@ViewDirection@gaia@@QAE_NMM@Z
bool ViewDirection::IsWithinAngles(float sideways, float upwards)
{
    bool isWithin = true;
    if (sideways >= 0.0f)
    {
        if (m_localWay.z <= 0.0f)
            isWithin = false;
        else if (fabsf(GetYaw()) > sideways)
            isWithin = false;
    }
    if (upwards >= 0.0f)
    {
        if (m_localWay.z <= 0.0f)
            isWithin = false;
        else if (fabsf(GetPitch()) > upwards)
            isWithin = false;
    }
    return isWithin;
}

// FUNCTION: 005f9820 ?Set@ViewDirection@gaia@@QAEXABUMatrix4x3@@ABUVec3@@@Z
void ViewDirection::Set(const Matrix4x3& viewer, const Vec3& point)
{
    m_viewer.CopyFrom(viewer);
    m_point.x = point.x;
    m_point.y = point.y;
    m_point.z = point.z;
    m_hasDistance = false;
    m_hasWorldYaw = false;
    m_hasWorldPitch = false;
    m_hasPitch = false;
    m_hasYaw = false;
    m_isSet = false;
    Compute();
}

// FUNCTION: 005f9870 ?SetFrom@ViewDirection@gaia@@QAEXABUMatrix4x3@@ABUVec3@@@Z
void ViewDirection::SetFrom(const Matrix4x3& viewer, const Vec3& point)
{
    m_viewer = viewer;
    m_point = point;
    m_hasDistance = false;
    m_hasWorldYaw = false;
    m_hasWorldPitch = false;
    m_hasPitch = false;
    m_hasYaw = false;
    m_isSet = false;
    Compute();
}
}
