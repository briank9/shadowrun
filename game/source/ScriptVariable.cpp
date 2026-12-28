// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ScriptVariable.cpp - the name is ours, the exe does not give the original one away.
// A variable of the script of a mission. The functions are at 0x005f5e30-0x005f5ec0 in the exe.
#include "ScriptVariable.h"

namespace gaia
{
// FUNCTION: 005f5e30 ?GetValue@ScriptVariable@gaia@@QBEMXZ
float ScriptVariable::GetValue() const
{
    return m_value;
}

// FUNCTION: 005f5e40 ?SetValue@ScriptVariable@gaia@@QAEXM@Z
void ScriptVariable::SetValue(float value)
{
    m_value = value;
}

// Creates an entry that holds a name and a number.
// FUNCTION: 005f5e50 ??0ScriptVariable@gaia@@QAE@ABVSharedWString@@M@Z
ScriptVariable::ScriptVariable(const SharedWString& name, float value)
{
    m_value = value;
    m_name = name;
}

// FUNCTION: 005f5eb0 ??0ScriptVariable@gaia@@QAE@XZ
ScriptVariable::ScriptVariable()
{
    m_value = 0.0f;
}
}
