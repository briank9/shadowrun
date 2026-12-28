// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RandomCurve.cpp - the name is ours, the exe does not give the original one away.
// Two simple curves whose functions stand between each other: random values, and one of two values. 0x006ec010-0x006ec63d in the exe.
// Not here: the empty 0x006ec030 and 0x006ec0c0, and 0x006ec070 (hands on what 0x006ac0b0 returns, nobody calls it).
#include "Curve.h"
#include "ErrorList.h"
#include "RandomFloat.h"
#include "Stream.h"

namespace PixelStorm
{
PixyClassData* RandomCurve::s_class;
PixyClassData* BinaryCurve::s_class;

static const unsigned short s_randomVersions[] = { 0, 0 };             // 0x00f41bb0
static const unsigned short s_binaryVersions[] = { 0, 0 };             // 0x00f41bb4

// FUNCTION: 006ec010 ?UnregisterClass@RandomCurve@PixelStorm@@SAXXZ
void RandomCurve::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 006ec040 ??0RandomCurve@PixelStorm@@QAE@PAVClassData@@@Z
RandomCurve::RandomCurve(ClassData* classData) : Curve(classData) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006ec060 ??1RandomCurve@PixelStorm@@UAE@XZ
// FUNCTION: 006ec260 ??_GRandomCurve@PixelStorm@@UAEPAXI@Z
RandomCurve::~RandomCurve() {}

// FUNCTION: 006ec090 ?ScaleAndOffset@RandomCurve@PixelStorm@@UAEXMM@Z
void RandomCurve::ScaleAndOffset(float scale, float offset) {}

// FUNCTION: 006ec0a0 ?UnregisterClass@BinaryCurve@PixelStorm@@SAXXZ
void BinaryCurve::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 006ec0d0 ??0BinaryCurve@PixelStorm@@QAE@PAVClassData@@@Z
BinaryCurve::BinaryCurve(ClassData* classData) : Curve(classData) {}

// The first value in the first half of the time, the second one after that.
// FUNCTION: 006ec0f0 ?Evaluate@BinaryCurve@PixelStorm@@UAEMM@Z
float BinaryCurve::Evaluate(float time)
{
    float value;
    if (time < 0.5f)
        value = m_first;
    else
        value = m_second;
    return value;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006ec130 ??1BinaryCurve@PixelStorm@@UAE@XZ
// FUNCTION: 006ec370 ??_GBinaryCurve@PixelStorm@@UAEPAXI@Z
BinaryCurve::~BinaryCurve() {}

// Multiplies both values of a curve with a factor and adds an offset.
// FUNCTION: 006ec140 ?ScaleAndOffset@BinaryCurve@PixelStorm@@UAEXMM@Z
void BinaryCurve::ScaleAndOffset(float scale, float offset)
{
    m_first = scale * m_first + offset;
    m_second = m_second * scale + offset;
}

// Returns a random value from the generator inside the object.
// FUNCTION: 006ec190 ?Evaluate@RandomCurve@PixelStorm@@UAEMM@Z
float RandomCurve::Evaluate(float time) { return RandomFloat(); }

// Creates a curve with random values, by class number.
// FUNCTION: 006ec1c0 ?Create@RandomCurve@PixelStorm@@SAPAVPixy@2@XZ
Pixy* RandomCurve::Create() { return new RandomCurve(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006ec290 ?Load@RandomCurve@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RandomCurve::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Curve::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006ec2c0 ?Save@RandomCurve@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RandomCurve::Save(IO::Stream* stream, ErrorList* errors) { Curve::Save(stream, errors); }

// Creates a curve that is made from two values, by class number.
// FUNCTION: 006ec2d0 ?Create@BinaryCurve@PixelStorm@@SAPAVPixy@2@XZ
Pixy* BinaryCurve::Create() { return new BinaryCurve(s_class); }

// FUNCTION: 006ec3a0 ?RegisterClass@RandomCurve@PixelStorm@@SAXXZ
void RandomCurve::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::RandomCurve", Curve::s_class, kClassGroupPixelStorm, 44, 1, s_randomVersions, Create);
}

// FUNCTION: 006ec4a0 ?RegisterClass@BinaryCurve@PixelStorm@@SAXXZ
void BinaryCurve::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::BinaryCurve", Curve::s_class, kClassGroupPixelStorm, 111, 1, s_binaryVersions, Create);
}

// FUNCTION: 006ec5a0 ?Load@BinaryCurve@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BinaryCurve::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Curve::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(IO::Read(stream, m_first), m_second);
}

// FUNCTION: 006ec600 ?Save@BinaryCurve@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BinaryCurve::Save(IO::Stream* stream, ErrorList* errors)
{
    Curve::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(IO::Write(stream, m_first), m_second);
}
}
