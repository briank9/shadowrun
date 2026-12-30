// A number that goes evenly from one value to another in a given time.
#pragma once

namespace sr
{
// The name is ours.
struct FloatRamp
{
    FloatRamp()
    {
        m_time = 0.0f;
        m_duration = 0.0f;
        m_isOld = true;
    }
    void Start(const float& start, const float& end, float duration);  // 0x008f08c0
    void Set(const float& start, const float& end, float duration)
    {
        m_time = 0.0f;
        m_value = start;
        m_start = start;
        m_end = end;
        m_duration = duration;
        m_isOld = true;
    }
    // Works out the value for the present time.
    void Update();                                                     // 0x00bc4580
    const float& Get()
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

    bool  m_isOld;                                                     // +0x00  the value belongs to an earlier time
    float m_time;                                                      // +0x04
    float m_duration;                                                  // +0x08
    float m_value;                                                     // +0x0c
    float m_start;                                                     // +0x10
    float m_end;                                                       // +0x14
};
}
