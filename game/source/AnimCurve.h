// The way a value goes from one end to the other: steady, slow at the start or the end, bouncing and so on. The name comes from the
// text of a message in the exe.
#pragma once

#include "SharedWString.h"

// A curve from one value to another, given by the slope at both ends (cubic Hermite curve). The names are ours.
struct SlopeCurve
{
    void Set(float start, float startSlope, float endSlope, float end);
    // The point of the curve at t, which goes from 0 to 1.
    // INLINE: 004b4a40 ?GetPoint@SlopeCurve@@QBEMM@Z
    float GetPoint(float t) const
    {
        float t2 = t * t;
        float t3 = t2 * t;
        float end = 3.0 * t2 - 2.0 * t3;
        float start = 2.0 * t3 - 3.0 * t2 + 1.0;
        float startSlope = t3 - 2.0f * t2 + t;
        float endSlope = t3 - t2;
        return endSlope * m_endSlope + (startSlope * m_startSlope + (start * m_start + end * m_end));
    }

    float m_start;                                                     // +0x00
    float m_startSlope;                                                // +0x04
    float m_endSlope;                                                  // +0x08
    float m_end;                                                       // +0x0c
};

class AnimCurve
{
public:
    // The names are ours, after what the curves do.
    enum Type
    {
        kSteady        = 0,
        kSlowStart     = 1,
        kSlowBothEnds  = 2,
        kThereAndBack  = 3,
        // By one of the nine slope curves.
        kSlope1        = 4,
        kSlope2        = 5,
        kSlope3        = 6,
        kSlope4        = 7,
        // The same, but there in the first half of the time and back in the second.
        kSlope5AndBack = 8,
        kSlope6AndBack = 9,
        kSlope7AndBack = 10,
        kSlope8AndBack = 11,
        kSlope9AndBack = 12,
        kSlowEnd       = 13
    };

    // Sets up the slope curves; called once when the animations start.
    static void InitSlopeCurves();

    AnimCurve();
    void Set(int type, float from, float to, float start, float end, bool isReversedInTime, bool isReversedInValue);
    // The value at a time.
    float Evaluate(float time) const;
    // From a text with seven numbers, in the order of the members.
    void Parse(const SharedWString& text);

private:
    static SlopeCurve s_slopeCurves[9];                                // 0x01277a6c


    int   m_type;                                                      // +0x00
    float m_from;                                                      // +0x04
    float m_to;                                                        // +0x08
    float m_start;                                                     // +0x0c
    float m_end;                                                       // +0x10
    bool  m_isReversedInTime;                                          // +0x14
    bool  m_isReversedInValue;                                         // +0x15
};
