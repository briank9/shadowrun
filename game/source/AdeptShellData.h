// The base class of the data that the menus of the game need. The game derives sr::ShellData from it.
#pragma once

#include "Cachable.h"

namespace Adept
{
// Number 170, version 1. Abstract: it cannot be made by number. It has no members of its own.
class AdeptShellData : public IO::Cachable
{
public:
    AdeptShellData(ClassData* classData);                              // 0x0052e900
    virtual ~AdeptShellData();                                         // 0x0052e920
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0052ea90
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0052e970

    static void RegisterClass();                                       // 0x0052e990
    static void UnregisterClass();                                     // 0x0052e8e0

    static NodeClassData* s_class;                                     // 0x01279650
};
}
