// A value that changes from a start to an end over time, by a curve.
#pragma once

#include "AnimCurve.h"
#include "GameMath.h"

// The name and the names of the members are ours.
template <class T>
class Interpolator
{
public:
    Interpolator()
    {
        m_time = 0.0f;
        m_duration = 0.0f;
        m_isOld = true;
    }
    void Start(const T& from, const T& to, float duration, int curve)
    {
        m_time = 0.0f;
        m_value = from;
        m_start = from;
        m_end = to;
        m_duration = duration;
        m_curve.Set(curve, 0.0f, 1.0f, 0.0f, 1.0f, false, false);
        m_isOld = true;
    }
    // From where the value is now.
    __forceinline void GoTo(const T& to, float duration, int curve)
    {
        if (m_isOld)
            Update();
        Start(m_value, to, duration, curve);
        Update();
    }
    const T& Get()
    {
        if (m_isOld)
            Update();
        return m_value;
    }
    void Advance(float deltaTime)
    {
        if (m_time < m_duration)
        {
            m_time += deltaTime;
            m_isOld = true;
        }
    }
    bool IsAtEnd() const
    {
        if (m_time >= m_duration)
            return true;
        return false;
    }
    // Works out the value for the present time.
    void Update();                                                     // in Interpolator.cpp

private:
    bool      m_isOld;                                                 // +0x00  the value belongs to an earlier time
    float     m_time;                                                  // +0x04
    float     m_duration;                                              // +0x08
    T         m_value;                                                 // +0x0c
    T         m_start;
    T         m_end;
    AnimCurve m_curve;
};
