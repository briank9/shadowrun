// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PixyClassData.cpp - the name is ours, the exe does not give the original one away.
// The class entry of the small objects that describe an effect: only its destructor, at 0x006edfb0 in the exe.
// Not here: the empty 0x006edfa0 in front of it.
#include "Pixy.h"

// CHECKED ELSEWHERE: 006abc20 (the deleting destructor calls the destructor where cl does not know its body)

namespace PixelStorm
{
// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006edfb0 ??1PixyClassData@PixelStorm@@UAE@XZ
PixyClassData::~PixyClassData() {}
}
