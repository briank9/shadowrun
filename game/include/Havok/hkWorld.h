// The physics world of Havok.
#pragma once

class hkSimulation
{
public:
    float GetCurrentTime() const { return m_currentTime; }

private:
    char  m_unknown00[0x10];                                           // +0x00
    float m_currentTime;                                               // +0x10
};

class hkWorld
{
public:
    float GetCurrentTime() const { return m_simulation->GetCurrentTime(); }

private:
    char          m_unknown00[8];                                      // +0x00
    hkSimulation* m_simulation;                                        // +0x08
};
