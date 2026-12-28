// Numbers as text. The name is ours.
#pragma once

#include "SharedWString.h"

// Writes a text of at most 63 characters.
typedef wchar_t ShortText[64];
void FormatText(ShortText& out, const wchar_t* format, ...);           // 0x007704e0

// Always returns true.
bool FormatFloat(SharedWString& out, float value);                     // 0x00488b40
