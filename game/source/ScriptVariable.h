// A variable of the script of a mission: a number with a name. The name of the class is ours.
#pragma once

#include "SharedWString.h"

namespace gaia
{
class ScriptVariable
{
public:
    ScriptVariable();                                                  // 0x005f5eb0
    ScriptVariable(const SharedWString& name, float value);            // 0x005f5e50
    float GetValue() const;                                            // 0x005f5e30
    const SharedWString& GetName() const { return m_name; }
    void SetValue(float value);                                        // 0x005f5e40

private:
    float         m_value;                                             // +0x00
    SharedWString m_name;                                              // +0x04
};
}
