// A straight piece of a curve.
#pragma once

struct LinearSegment
{
    // Both return true.
    bool SetConstant(float start, float value);                        // 0x00bc2590
    int SetFromValues(float start, float firstValue, float lastValue, float length);   // 0x00bc2640  0 when it misses lastValue
    // The value of the line at a distance from the start of the piece.
    // INLINE: 006ec6f0 ?Evaluate@LinearSegment@@QBEMM@Z
    float Evaluate(float distance) const { return m_slope * distance + m_value; }

    float m_start;                                                     // +0x00
    float m_slope;                                                     // +0x04
    float m_value;                                                     // +0x08  at the start
};
