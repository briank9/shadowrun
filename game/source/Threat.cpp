// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Threat.cpp - the name follows from the class gaia::Threat. Only one small function so far; most of the others are at
// 0x005cda00-0x005d0b00 in the exe.
#include "MoverAI.h"
#include "Threat.h"

namespace gaia
{
// The real one of two places while the object is seen or heard, otherwise the one that is remembered.
// FUNCTION: 00770ab0 ?GetUnknown80@Threat@gaia@@QAEABUMatrix4x3@@XZ
const Matrix4x3& Threat::GetUnknown80() { return LookUpUnknown80(); }
}
