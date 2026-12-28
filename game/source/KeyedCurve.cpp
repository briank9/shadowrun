// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// KeyedCurve.cpp - the name is ours, the exe does not give the original one away.
// A curve that is made of straight pieces. The functions are at 0x006ec640-0x006ed8d2 in the exe.
// Not here: the empty 0x006ec800, and second copies of functions of the array that nobody calls.
#include "KeyedCurve.h"
#include "ArrayStream.h"
#include "ErrorList.h"
#include "GameMath.h"

// INLINE: 006ec680 ??A?$Array@ULinearSegment@@@@QAEAAULinearSegment@@H@Z
// INLINE: 006ec690 ?GetSize@?$Array@ULinearSegment@@@@QBEHXZ
// INLINE: 006ec6b0 ?GetData@?$Array@ULinearSegment@@@@QAEPAULinearSegment@@XZ
// INLINE: 006ec6c0 ?GetNumBytes@?$Array@ULinearSegment@@@@QBEHXZ
// INLINE: 006ec810 ??0?$Array@ULinearSegment@@@@QAE@XZ
// INLINE: 006ec820 ??1?$Array@ULinearSegment@@@@QAE@XZ
// INLINE: 006ec840 ?Resize@?$Array@ULinearSegment@@@@QAEXH@Z
// INLINE: 006eca40 ?SetSize@?$Array@ULinearSegment@@@@QAEXH@Z
// INLINE: 006ed3c0 ?Assign@?$Array@ULinearSegment@@@@QAEXPBULinearSegment@@H@Z
// INLINE: 006ed5c0 ?CopyFrom@?$Array@ULinearSegment@@@@QAEXPBV1@@Z
// INLINE: 006ed770 ??4?$Array@ULinearSegment@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: template class Array<LinearSegment>;
// The assignment that cl writes itself:
// INLINE: 006ed820 ??4KeyedCurve@PixelStorm@@QAEAAV01@ABV01@@Z

namespace PixelStorm
{
PixyClassData* KeyedCurve::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f41c88

// FUNCTION: 006ec660 ?UnregisterClass@KeyedCurve@PixelStorm@@SAXXZ
void KeyedCurve::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Finds the piece in which the time lies and goes along its line.
// FUNCTION: 006ecab0 ?Evaluate@KeyedCurve@PixelStorm@@UAEMM@Z
float KeyedCurve::Evaluate(float time)
{
    const LinearSegment& segment = m_segments[FindSegment(time)];
    time = time - segment.m_start;
    return time * segment.m_slope + segment.m_value;
}

// Constructor: runs the base constructor, sets the vtable, clears the values at offsets 8 and 0xc and returns the object.
// FUNCTION: 006ecaf0 ??0KeyedCurve@PixelStorm@@QAE@PAVClassData@@@Z
KeyedCurve::KeyedCurve(ClassData* classData) : Curve(classData) {}

// Destroys a curve made of straight pieces and frees its array.
// FUNCTION: 006ecb20 ??1KeyedCurve@PixelStorm@@UAE@XZ
// FUNCTION: 006ed500 ??_GKeyedCurve@PixelStorm@@UAEPAXI@Z
KeyedCurve::~KeyedCurve() {}

// Stretches the values of a curve made of straight pieces by a factor and shifts them.
// FUNCTION: 006ecb50 ?ScaleAndOffset@KeyedCurve@PixelStorm@@UAEXMM@Z
void KeyedCurve::ScaleAndOffset(float scale, float offset)
{
    int i;
    float start;
    for (i = 0; i < m_segments.GetSize() - 1; ++i)
    {
        start = m_segments[i].m_start;
        float end = m_segments[i + 1].m_start;
        float firstValue = KeyedCurve::Evaluate(start) * scale + offset;
        float lastValue = KeyedCurve::Evaluate(end) * scale + offset;
        m_segments[i].SetFromValues(start, firstValue, lastValue, end - start);
    }
    LinearSegment& last = m_segments[i];
    start = last.m_start;
    float firstValue = KeyedCurve::Evaluate(start) * scale + offset;
    float lastValue = KeyedCurve::Evaluate(1.0f) * scale + offset;
    last.SetFromValues(start, firstValue, lastValue, 1.0f - start);
}

// Puts a new point into a curve made of straight pieces without changing its shape.
// FUNCTION: 006ecdd0 ?Insert@KeyedCurve@PixelStorm@@QAEHM@Z
int KeyedCurve::Insert(float time)
{
    int i = FindSegment(time);
    int count = m_segments.GetSize();
    if (count == 0)
    {
        m_segments.Resize(1);
        m_segments[0].SetConstant(time, 0.0f);
        return 0;
    }
    if (fabsf(time - m_segments[i].m_start) <= g_epsilon)
        return i;
    if (i < count - 1 && fabsf(m_segments[i + 1].m_start - time) <= g_epsilon)
        return i + 1;
    m_segments.Resize(count + 1);
    for (int j = count - 1; j >= i; --j)
        m_segments[j + 1] = m_segments[j];
    ++i;
    LinearSegment* next = &m_segments[i];
    LinearSegment& segment = *next;
    if (i < count)
    {
        segment.SetFromValues(time, segment.Evaluate(time - segment.m_start), segment.Evaluate(next[1].m_start - segment.m_start),
                              next[1].m_start - time);
    }
    else
    {
        float distance = time - segment.m_start;
        segment.SetFromValues(time, segment.Evaluate(distance), segment.Evaluate(distance + 1.0f), 1.0f);
    }
    return i;
}

// Takes a point out of a curve made of straight pieces and joins its neighbours.
// FUNCTION: 006ed120 ?Remove@KeyedCurve@PixelStorm@@QAEXH@Z
void KeyedCurve::Remove(int number)
{
    int count = m_segments.GetSize();
    int last = count - 1;
    if (number == last)
    {
        m_segments.Resize(number);
        return;
    }
    LinearSegment* segment = &m_segments[number];
    float length = m_segments[number + 1].m_start - segment->m_start;
    float value = length * segment->m_slope + segment->m_value;
    for (int i = number + 1; i < count; ++i)
        m_segments[i - 1] = m_segments[i];
    --segment;
    segment->SetFromValues(segment->m_start, segment->m_value, value, segment[1].m_start - segment->m_start);
    m_segments.Resize(last);
}

// Creates a curve made of straight pieces, by class number.
// FUNCTION: 006ed460 ?Create@KeyedCurve@PixelStorm@@SAPAVPixy@2@XZ
Pixy* KeyedCurve::Create() { return new KeyedCurve(s_class); }

// FUNCTION: 006ed540 ?Load@KeyedCurve@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void KeyedCurve::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Curve::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadArray(stream, m_segments);
}

// Saves a curve that is given by points: the base part and the list of points.
// FUNCTION: 006ed590 ?Save@KeyedCurve@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void KeyedCurve::Save(IO::Stream* stream, ErrorList* errors)
{
    Curve::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteArray(stream, m_segments);
}

// FUNCTION: 006ed670 ?RegisterClass@KeyedCurve@PixelStorm@@SAXXZ
void KeyedCurve::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::KeyedCurve", Curve::s_class, kClassGroupPixelStorm, 3, 1, s_versions, Create);
}
}

// Reads a list of 12-byte entries, such as the points of a curve, from a stream.
// FUNCTION: 006ec8f0 ??$ReadArray@ULinearSegment@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@ULinearSegment@@@@@Z
// FUNCTION: 006ec9d0 ??$WriteArray@ULinearSegment@@@IO@@YAPAVStream@0@PAV10@ABV?$Array@ULinearSegment@@@@@Z
