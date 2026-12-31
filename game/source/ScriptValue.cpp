// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ScriptValue.cpp - the name is ours, the exe does not give the original one away.
// The part of a script value that stands for a place. The functions are at 0x005f59e0-0x005f5e23 in the exe. Left out:
// GetTransform (0x005f5a20, see the notes); the others, at 0x00585950-0x00588800, are in ScriptValueLookUp.cpp.
#include "ScriptValue.h"

namespace IO
{
// Writes the place as a value of a script.
// FUNCTION: 005f59e0 ?WritePlace@IO@@YAPAVStream@1@PAV21@ABVScriptValue@gaia@@@Z
Stream* WritePlace(Stream* stream, const gaia::ScriptValue& value)
{
    WriteValue(stream, value);
    return stream;
}

// Reads the place as a value of a script.
// FUNCTION: 005f5a00 ?ReadPlace@IO@@YAPAVStream@1@PAV21@AAVScriptValue@gaia@@@Z
Stream* ReadPlace(Stream* stream, gaia::ScriptValue& value)
{
    value.Clear();
    ReadValue(stream, value);
    return stream;
}
}
