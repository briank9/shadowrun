// A table of texts for the scripts. Only what the files here use so far.
#pragma once

#include "ClassData.h"
#include "Node.h"
#include "SharedWString.h"

namespace gaia
{
class ScriptStringTable : public Node
{
public:
    static void RegisterClass();                                       // 0x0058a030
    static void UnregisterClass();                                     // 0x00588af0

    // In the language of the player.
    const wchar_t* FindText(const SharedWString& name);                // 0x00588ef0

    static NodeClassData* s_class;                                     // 0x01279c20
};
}
