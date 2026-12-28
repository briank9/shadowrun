// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SplineCurve.cpp - the name is ours, the exe does not give the original one away.
// A smooth curve. The functions are at 0x006ed8e0-0x006edc9c in the exe. Not here: the empty 0x006ed900.
#include "Curve.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
PixyClassData* SplineCurve::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f41cf4

// FUNCTION: 006ed8e0 ?UnregisterClass@SplineCurve@PixelStorm@@SAXXZ
void SplineCurve::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006ed910 ??0SplineCurve@PixelStorm@@QAE@PAVClassData@@@Z
SplineCurve::SplineCurve(ClassData* classData) : ConstantCurve(classData)
{
    m_cubic = 0.0f;
    m_square = 0.0f;
    m_linear = 0.0f;
}

// FUNCTION: 006ed940 ?Evaluate@SplineCurve@PixelStorm@@UAEMM@Z
float SplineCurve::Evaluate(float time) { return time * (m_linear + time * (m_square + time * m_cubic)) + m_value; }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006ed970 ??1SplineCurve@PixelStorm@@UAE@XZ
// FUNCTION: 006edab0 ??_GSplineCurve@PixelStorm@@UAEPAXI@Z
SplineCurve::~SplineCurve() {}

// Multiplies all four numbers of a curve with a factor and adds an offset to the first one.
// FUNCTION: 006ed980 ?ScaleAndOffset@SplineCurve@PixelStorm@@UAEXMM@Z
void SplineCurve::ScaleAndOffset(float scale, float offset)
{
    m_cubic *= scale;
    m_square *= scale;
    m_linear *= scale;
    m_value = m_value * scale + offset;
}

// Creates a smooth curve with four factors, by class number.
// FUNCTION: 006eda00 ?Create@SplineCurve@PixelStorm@@SAPAVPixy@2@XZ
Pixy* SplineCurve::Create() { return new SplineCurve(s_class); }

// FUNCTION: 006edae0 ?RegisterClass@SplineCurve@PixelStorm@@SAXXZ
void SplineCurve::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::SplineCurve", ConstantCurve::s_class, kClassGroupPixelStorm, 2, 1, s_versions, Create);
}

// FUNCTION: 006edbe0 ?Load@SplineCurve@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SplineCurve::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ConstantCurve::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(IO::Read(IO::Read(stream, m_linear), m_square), m_cubic);
}

// FUNCTION: 006edc50 ?Save@SplineCurve@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SplineCurve::Save(IO::Stream* stream, ErrorList* errors)
{
    ConstantCurve::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(IO::Write(IO::Write(stream, m_linear), m_square), m_cubic);
}
}
