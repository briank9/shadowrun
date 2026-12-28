// Texts with gaps for values that come later.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "HeapAllocator.h"
#include "ScriptValue.h"
#include "SharedWString.h"

namespace sr
{
typedef std::vector<gaia::ScriptValue, HeapAllocator<gaia::ScriptValue> > ScriptValues;

// Fills the gaps in a text: %1 with the first value, %t1 with it as a time and so on.
SharedWString FillPlaceholders(const SharedWString& text, const ScriptValues& values, gaia::AI* owner);   // 0x00588f90
}
