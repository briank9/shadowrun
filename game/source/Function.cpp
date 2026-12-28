// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Function.cpp - the name is ours, the exe does not give the original one away.
// A function of up to four curves. The functions are at 0x006b14d0-0x006b1afc in the exe.
// Not here: the empty 0x006b14f0, and 0x006b15b0 (returns its argument, nobody calls it).
#include "Function.h"
#include "ErrorList.h"
#include "Stream.h"
#include <string.h>

namespace PixelStorm
{
PixyClassData* Function::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f3f0a0

// FUNCTION: 006b14d0 ?UnregisterClass@Function@PixelStorm@@SAXXZ
void Function::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates an object of the class PixelStorm::Function: runs the constructor of the base class and sets the start values at offsets 8,
// 0xc and 0x14.
// FUNCTION: 006b1500 ??0Function@PixelStorm@@QAE@PAVClassData@@@Z
Function::Function(ClassData* classData) : Pixy(classData), m_allSteps(0) { memset(m_curves, 0, sizeof(m_curves)); }

// Destroys a function made of up to four curves.
// FUNCTION: 006b1530 ??1Function@PixelStorm@@UAE@XZ
// FUNCTION: 006b1760 ??_GFunction@PixelStorm@@UAEPAXI@Z
Function::~Function()
{
    if (m_allSteps)
    {
        for (unsigned i = 0; i < kMaxCurves; ++i)
        {
            Curve* curve = m_curves[i];
            if (!curve)
                break;
            curve->Release();
        }
    }
}

// Nobody calls it.
// ORIGINAL BUG: the loop does not go to the next entry of the array, but to a curve that would stand behind the first one.
// FUNCTION: 006b15c0 ?ReleaseCurves@Function@PixelStorm@@QAEXXZ
void Function::ReleaseCurves()
{
    if (m_allSteps != 0)
    {
        Curve* curve = m_curves[0];
        Curve** place = m_curves;
        do
        {
            curve->Release();
            *place = 0;
            ++place;
            ++curve;
        }
        while (curve);
        m_allSteps = 0;
    }
}

// FUNCTION: 006b16b0 ?Create@Function@PixelStorm@@SAPAVPixy@2@XZ
Pixy* Function::Create() { return new Function(s_class); }

// Works out a value from up to four curves that are added or multiplied.
// FUNCTION: 006b1790 ?Evaluate@Function@PixelStorm@@UAEMPBM@Z
float Function::Evaluate(const float* values)
{
    Curve** place = m_curves;
    Curve* curve = *place;
    float result = 0.0f;
    const unsigned char* steps = m_steps;
    int numLeft = kMaxCurves;
    do
    {
        unsigned char step = *steps++;
        float argument = values[GetValueNumber(step)];
        float value = curve->Evaluate(argument);
        ++place;
        switch (GetOperation(step))
        {
        case kAdd: result = value + result; break;
        case kMultiply: result = value * result; break;
        }
        if (--numLeft)
            curve = *place;
    }
    while (curve && numLeft);
    return result;
}

// FUNCTION: 006b1850 ?RegisterClass@Function@PixelStorm@@SAXXZ
void Function::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::Function", Pixy::s_class, kClassGroupPixelStorm, 93, 1, s_versions, Create);
}

// Loads a function made of curves from the game data.
// FUNCTION: 006b1950 ?Load@Function@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Function::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int version;
    int count;
    Pixy::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&version, sizeof(version));
        stream->ReadBytes(&m_steps[0], 1)->ReadBytes(&m_steps[1], 1)->ReadBytes(&m_steps[2], 1)->ReadBytes(&m_steps[3], 1);
        m_steps[0] &= 0x9f;                                            // the first one is always added
        stream->ReadBytes(&count, sizeof(count));
        if (m_allSteps != 0)
            for (int i = 0; i < count; ++i)
                m_curves[i] = (Curve*)CreateFromStream(stream, errors, Curve::s_class);
    }
}

// FUNCTION: 006b1a30 ?Save@Function@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Function::Save(IO::Stream* stream, ErrorList* errors)
{
    Pixy::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int version = 1;
    stream->WriteBytes(&version, sizeof(version));
    stream->WriteBytes(&m_steps[0], 1)->WriteBytes(&m_steps[1], 1)->WriteBytes(&m_steps[2], 1)->WriteBytes(&m_steps[3], 1);
    unsigned numCurves = 0;
    if (m_allSteps != 0)
    {
        Curve** place = m_curves;
        do
        {
            if (!*place)
                break;
            ++numCurves;
            ++place;
        }
        while (numCurves < kMaxCurves);
    }
    unsigned count = numCurves;
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < (int)count; ++i)
        m_curves[i]->SaveWithLength(stream, errors);
}
}
