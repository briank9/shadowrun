// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIControlsManager.cpp - the name is ours, the exe does not give the original one away.
// Settings that shape how an input stick turns the view. The functions are at 0x0089eda0-0x0089f2cb in the exe.
#include "AIControlsManager.h"

#include "Curve.h"
#include "ErrorList.h"
#include "GameMath.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* AIControlsManager::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5a96c

// FUNCTION: 0089eda0 ?UnregisterClass@AIControlsManager@sr@@SAXXZ
void AIControlsManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089edc0 ??0AIControlsManager@sr@@QAE@PAVClassData@@@Z
AIControlsManager::AIControlsManager(ClassData* classData) : Node(classData)
{
    m_curve14 = 0;
    m_curve0C = 0;
    m_turnAccelCurve = 0;
    m_fullTimeSide = 3.0f;
    m_fullFactorSide = 2.0f;
    m_fullTimeUp = 3.0f;
    m_fullFactorUp = 1.0f;
}

// Releases the three curves owned by the controls manager.
// FUNCTION: 0089ee10 ??1AIControlsManager@sr@@UAE@XZ
AIControlsManager::~AIControlsManager()
{
    m_curve0C->Release();
    m_turnAccelCurve->Release();
    m_curve14->Release();
}

// Allocates and constructs an AIControlsManager in the given handle pool.
// FUNCTION: 0089eea0 ?Create@AIControlsManager@sr@@CAPAXW4HandlePool@@@Z
void* AIControlsManager::Create(HandlePool pool) { return new (pool) AIControlsManager(s_class); }

// FUNCTION: 0089ef20 ??_GAIControlsManager@sr@@UAEPAXI@Z

// FUNCTION: 0089ef50 ?RegisterClass@AIControlsManager@sr@@SAXXZ
void AIControlsManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::AIControlsManager", Node::s_class, kClassGroupShadowrun, 588, 0, s_versions, Create);
}

// Loads the three curves and four float settings from the stream.
// FUNCTION: 0089f050 ?Load@AIControlsManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AIControlsManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_curve0C = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::ReadValue(stream, m_fullTimeSide);
    IO::ReadValue(stream, m_fullFactorSide);
    m_curve14 = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::ReadValue(stream, m_fullTimeUp);
    IO::ReadValue(stream, m_fullFactorUp);
    m_turnAccelCurve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
}

// Saves the three curves and four float settings to the stream.
// FUNCTION: 0089f100 ?Save@AIControlsManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AIControlsManager::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_curve0C->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_fullTimeSide);
        IO::WriteValue(stream, m_fullFactorSide);
        m_curve14->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_fullTimeUp);
        IO::WriteValue(stream, m_fullFactorUp);
        m_turnAccelCurve->SaveWithLength(stream, errors);
    }
}

// Computes the turn-speed multiplier from how long the stick is held past the threshold in one direction, sampling the acceleration curve.
// FUNCTION: 0089f180 ?UpdateTurnAcceleration@AIControlsManager@sr@@QAEMMPAM0MMMM@Z
float AIControlsManager::UpdateTurnAcceleration(float input, float* heldTime, float* direction, float maxTime, float maxFactor,
                                                float threshold, float deltaTime)
{
    float magnitude = (float)fabs(input);
    float sign;
    if (input < -g_epsilon)
        sign = -1.0f;
    else if (input > g_epsilon)
        sign = 1.0f;
    else
        sign = 0.0f;
    if (magnitude >= threshold)
    {
        if (sign != *direction)
        {
            *heldTime = 0.0f;
            *direction = 0.0f;
        }
        if (*direction == 0.0f)
            *direction = sign;
        else
        {
            *heldTime += deltaTime;
            if (*heldTime > maxTime)
                *heldTime = maxTime;
        }
    }
    else
    {
        *heldTime = 0.0f;
        *direction = 0.0f;
    }
    float ratio = *heldTime / maxTime;
    if (ratio < 0.0f)
        ratio = 0.0f;
    else if (ratio > 1.0f)
        ratio = 1.0f;
    return m_turnAccelCurve->Evaluate(ratio) * (maxFactor - 1.0f) + 1.0f;
}
}
