// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ConstantCurve.cpp - the name is ours, the exe does not give the original one away.
// A curve that always has the same value. The functions are at 0x006edca0-0x006edf9e in the exe. Not here: the empty 0x006edcc0.
#include "Curve.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
PixyClassData* ConstantCurve::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f41d60

// FUNCTION: 006edca0 ?UnregisterClass@ConstantCurve@PixelStorm@@SAXXZ
void ConstantCurve::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a constant curve with the value zero.
// FUNCTION: 006edcd0 ??0ConstantCurve@PixelStorm@@QAE@PAVClassData@@@Z
ConstantCurve::ConstantCurve(ClassData* classData) : Curve(classData) { m_value = 0.0f; }

// FUNCTION: 006edd00 ?Evaluate@ConstantCurve@PixelStorm@@UAEMM@Z
float ConstantCurve::Evaluate(float time) { return m_value; }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006edd10 ??1ConstantCurve@PixelStorm@@UAE@XZ
// FUNCTION: 006eddf0 ??_GConstantCurve@PixelStorm@@UAEPAXI@Z
ConstantCurve::~ConstantCurve() {}

// Changes the value of the curve: times the first argument, plus the second.
// FUNCTION: 006edd20 ?ScaleAndOffset@ConstantCurve@PixelStorm@@UAEXMM@Z
void ConstantCurve::ScaleAndOffset(float scale, float offset) { m_value = scale * m_value + offset; }

// Creates a curve that always has the same value, by class number.
// FUNCTION: 006edd50 ?Create@ConstantCurve@PixelStorm@@SAPAVPixy@2@XZ
Pixy* ConstantCurve::Create() { return new ConstantCurve(s_class); }

// FUNCTION: 006ede20 ?RegisterClass@ConstantCurve@PixelStorm@@SAXXZ
void ConstantCurve::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::ConstantCurve", Curve::s_class, kClassGroupPixelStorm, 1, 1, s_versions, Create);
}

// Loads a curve that always has the same value.
// FUNCTION: 006edf20 ?Load@ConstantCurve@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ConstantCurve::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Curve::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_value);
}

// Saves a curve that always has the same value.
// FUNCTION: 006edf70 ?Save@ConstantCurve@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ConstantCurve::Save(IO::Stream* stream, ErrorList* errors)
{
    Curve::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_value);
}
}
