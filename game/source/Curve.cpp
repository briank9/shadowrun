// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Curve.cpp - the name is ours, the exe does not give the original one away.
// The base class of all curves. The functions are at 0x006ac050-0x006ac1f8 in the exe.
// Not here: the empty 0x006ac070 and 0x006ac0b0 (always returns true, only 0x006ec070 calls it, and that one nobody).
#include "Curve.h"

namespace PixelStorm
{
PixyClassData* Curve::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f3efa4

// FUNCTION: 006ac050 ?UnregisterClass@Curve@PixelStorm@@SAXXZ
void Curve::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs a function of the object with one argument and returns the object, as an assignment operator or a constructor does.
// FUNCTION: 006ac080 ??0Curve@PixelStorm@@QAE@PAVClassData@@@Z
Curve::Curve(ClassData* classData) : Pixy(classData) {}

// FUNCTION: 006ac0a0 ??1Curve@PixelStorm@@UAE@XZ
Curve::~Curve() {}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006ac0c0 ?Load@Curve@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Curve::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Pixy::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006ac0f0 ?Save@Curve@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Curve::Save(IO::Stream* stream, ErrorList* errors) { Pixy::Save(stream, errors); }

// FUNCTION: 006ac100 ?RegisterClass@Curve@PixelStorm@@SAXXZ
void Curve::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::Curve", Pixy::s_class, kClassGroupPixelStorm, 0, 1, s_versions, 0);
}
}
