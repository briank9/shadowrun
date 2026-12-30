// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CompassDirection.cpp - the name is ours, the exe does not give the original one away.
// The eight directions in which the cells of the AI map lie next to each other. The functions are at 0x005efbc0-0x005efebc in the exe,
// between those of the nodes and those of AIMovement.
#include "AIMap.h"
#include "AIMapCells.h"
#include "MapDirection.h"

namespace gaia
{
static const float kPi = 3.14159265f;                                 // 0x00f2e348
static const float kHalfPi = 1.5707964f;                               // 0x00f2e34c

// What a step in each direction adds to the numbers of a cell; the last one is no step. 0x00f2e300
static const int s_offsets[9][2] = { { 0, 1 }, { 1, 1 }, { 1, 0 }, { 1, -1 }, { 0, -1 }, { -1, -1 }, { -1, 0 }, { -1, 1 }, { 0, 0 } };

// 0 comes after 7. Zero or fewer steps change nothing.
// FUNCTION: 005efbc0 ?TurnForward@CompassDirection@gaia@@QAEXH@Z
void CompassDirection::TurnForward(int steps)
{
    int value = m_value;
    if (steps > 0)
    {
        for (int i = steps; i > 0; i--)
        {
            if (value >= 7)
                value = 0;
            else
                value = value + 1;
        }
        m_value = value;
    }
}

// 7 comes after 0. Zero or fewer steps change nothing.
// FUNCTION: 005efbf0 ?TurnBack@CompassDirection@gaia@@QAEXH@Z
void CompassDirection::TurnBack(int steps)
{
    int value = m_value;
    if (steps > 0)
    {
        do
        {
            if (value <= 0)
                value = 7;
            else
                value = value - 1;
            steps = steps - 1;
        } while (steps > 0);
        m_value = value;
    }
}

// FUNCTION: 005efc30 ?GetDirectionOffset@gaia@@YAXHPAH0@Z
void GetDirectionOffset(int direction, int* x, int* z)
{
    *x = s_offsets[direction][0];
    *z = s_offsets[direction][1];
}

// Each direction covers 45 degrees, 0 is straight ahead.
// FUNCTION: 005efc80 ?Set@CompassDirection@gaia@@QAEHABM@Z
int CompassDirection::Set(const float& yaw)
{
    const float pi = kPi;
    float angle = yaw;
    while (angle < 0.0f)
        angle += 2.0 * pi;
    if (angle >= 5.89048624f || angle <= pi / 8.0)
        m_value = 0;
    else
        m_value = 1 - int((angle - pi / 8.0) / (-pi / 4.0));
    return m_value;
}

// The angle of the direction to the side.
// FUNCTION: 005efd00 ?GetYaw@CompassDirection@gaia@@QBE?AUYaw@2@XZ
Yaw CompassDirection::GetYaw() const
{
    Yaw yaw(0.0f);
    switch (m_value)
    {
    case 0:
    case 8:
        yaw.m_value = 0.0f;
        break;
    case 1:
        yaw.m_value = 0.78539819f;
        break;
    case 2:
        yaw.m_value = kHalfPi;
        break;
    case 3:
        yaw.m_value = 2.3561945f;
        break;
    case 4:
        yaw.m_value = 3.1415927f;
        break;
    case 5:
        yaw.m_value = 3.926991f;
        break;
    case 6:
        yaw.m_value = 4.712389f;
        break;
    case 7:
        yaw.m_value = 5.4977875f;
        break;
    }
    return yaw;
}

// FUNCTION: 005efdb0 ?Set@CompassDirection@gaia@@QAEHABUAngles@@PAU12@@Z
int CompassDirection::Set(const Angles& angles, CompassDirection* second)
{
    Set(angles.yaw);
    int value = m_value;
    if (second)
    {
        second->Set(angles.yaw + kPi / 16.0);
        if (second->m_value == m_value)
            second->Set(angles.yaw - kPi / 16.0);
    }
    return value;
}

// FUNCTION: 005efe90 ?GetAngles@MapDirection@gaia@@QBEXAAUAngles@@@Z
void MapDirection::GetAngles(Angles& angles) const
{
    angles.yaw = ((const CompassDirection*)this)->GetYaw().m_value;
    angles.pitch = 0.0f;
    angles.roll = 1.0f;
}
}

// INSTANTIATE: gaia::Yaw& (gaia::Yaw::*g_addToYaw)(float) = &gaia::Yaw::operator+=;
// INSTANTIATE: gaia::CompassDirection& (gaia::CompassDirection::*g_nextDirection)() = &gaia::CompassDirection::operator++;
