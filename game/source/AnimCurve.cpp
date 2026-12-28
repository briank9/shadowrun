// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimCurve.cpp - the name is ours, the exe does not give the original one away.
// The curves of movements. The functions are at 0x004b4a10-0x004b508c in the exe.
#include <math.h>
#include <wchar.h>
#include "AnimCurve.h"
#include "GameAssert.h"

#pragma intrinsic(fabs)

SlopeCurve AnimCurve::s_slopeCurves[9];                                // 0x01277a6c

// FUNCTION: 004b4a10 ?Set@SlopeCurve@@QAEXMMMM@Z
void SlopeCurve::Set(float start, float startSlope, float endSlope, float end)
{
    m_start = start;
    m_startSlope = startSlope;
    m_endSlope = endSlope;
    m_end = end;
}

// Sets the default values of the settings for blending animations.
// FUNCTION: 004b4b10 ?InitSlopeCurves@AnimCurve@@SAXXZ
void AnimCurve::InitSlopeCurves()
{
    s_slopeCurves[8].Set(0.0f, 4.0f, -4.0f, 0.0f);
    s_slopeCurves[7].Set(0.0f, 0.0f, 0.0f, 1.0f);
    s_slopeCurves[6].Set(0.0f, 0.0f, 2.0f, 1.0f);
    s_slopeCurves[5].Set(0.0f, 0.8f, 4.5f, 1.0f);
    s_slopeCurves[4].Set(0.0f, -0.25f, 0.0f, 1.0f);
    s_slopeCurves[3].Set(0.0f, 0.0f, 3.0f, 1.0f);
    s_slopeCurves[2].Set(0.0f, 3.2f, 0.0f, 1.0f);
    s_slopeCurves[1].Set(0.0f, 2.0f, 1.0f, 1.0f);
    s_slopeCurves[0].Set(0.0f, 0.0f, 1.0f, 1.0f);
}

// FUNCTION: 004b4c90 ??0AnimCurve@@QAE@XZ
AnimCurve::AnimCurve()
{
    m_type = -1;
    m_from = -1.0f;
    m_to = -1.0f;
    m_start = -1.0f;
    m_end = -1.0f;
    m_isReversedInTime = false;
    m_isReversedInValue = false;
}

// FUNCTION: 004b4cc0 ?Set@AnimCurve@@QAEXHMMMM_N0@Z
void AnimCurve::Set(int type, float from, float to, float start, float end, bool isReversedInTime, bool isReversedInValue)
{
    m_from = from;
    m_to = to;
    m_type = type;
    m_start = start;
    m_end = end;
    m_isReversedInTime = isReversedInTime;
    m_isReversedInValue = isReversedInValue;
}

namespace
{
// Along the curve in the first half of the time and back in the second.
__forceinline float GetThereAndBack(const SlopeCurve& curve, float t)
{
    if (t >= 0.5f)
        return curve.GetPoint(1.0 - (t - 0.5) * 2.0);
    return curve.GetPoint(t * 2.0);
}
}

// ORIGINAL BUG: brackets are missing in the part of the time, which should be (time - m_start) / (m_end - m_start). It makes no
// difference where m_start is 0, as in all the code that is known so far.
// FUNCTION: 004b4d10 ?Evaluate@AnimCurve@@QBEMM@Z
float AnimCurve::Evaluate(float time) const
{
    float part = 0.0f;
    float value = 0.0f;
    if (!(time < m_start))
    {
        if (time > m_end)
            part = 1.0f;
        else
            part = (float)(time - m_start) / m_end - m_start;
    }
    time = part;
    if (m_isReversedInTime)
        time = 1.0 - time;
    switch (m_type)
    {
    case kSteady:
        value = time;
        break;
    case kSlowStart:
        value = time * time * time;
        break;
    case kSlowEnd:
        value = (time * -1.0) * time + time * 2.0;
        break;
    case kSlowBothEnds:
        value = (time * -2.0) * time * time + time * 3.0 * time;
        break;
    case kThereAndBack:
        value = 1.0 - fabsf((time - 0.5) * 2.0);
        break;
    case kSlope1:
        value = s_slopeCurves[8].GetPoint(time);
        break;
    case kSlope2:
        value = s_slopeCurves[7].GetPoint(time);
        break;
    case kSlope3:
        value = s_slopeCurves[6].GetPoint(time);
        break;
    case kSlope4:
        value = s_slopeCurves[5].GetPoint(time);
        break;
    case kSlope5AndBack:
        value = GetThereAndBack(s_slopeCurves[4], time);
        break;
    case kSlope6AndBack:
        value = GetThereAndBack(s_slopeCurves[3], time);
        break;
    case kSlope7AndBack:
        value = GetThereAndBack(s_slopeCurves[2], time);
        break;
    case kSlope8AndBack:
        value = GetThereAndBack(s_slopeCurves[1], time);
        break;
    case kSlope9AndBack:
        value = GetThereAndBack(s_slopeCurves[0], time);
        break;
    default:
        if (Assert_Message(L"AnimCurve::Play : BAD CURVE TYPE!"))
            __debugbreak();
        break;
    }
    value = (float)((float)(m_to - m_from) * value) + m_from;
    if (m_isReversedInValue)
        value = 1.0 - value;
    return value;
}

// Reads an animation curve from a text: a number, four floats and two yes or no values.
// FUNCTION: 004b5030 ?Parse@AnimCurve@@QAEXABVSharedWString@@@Z
void AnimCurve::Parse(const SharedWString& text)
{
    int isReversedInTime = -1;
    int isReversedInValue = -1;
    swscanf_s(text.GetText(), L"%d %g %g %g %g %d %d", &m_type, &m_from, &m_to, &m_start, &m_end, &isReversedInTime, &isReversedInValue);
    m_isReversedInTime = isReversedInTime != 0;
    m_isReversedInValue = isReversedInValue != 0;
}
