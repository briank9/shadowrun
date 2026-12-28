// The game type without other players. Only its class; the rest comes when its file (0x008b83d0-0x008b8c10) is built.
#pragma once

#include "SrGameType.h"

namespace sr
{
class srGameTypeSP : public srGameType
{
public:
    static NodeClassData* s_class;                                     // 0x01959e1c
};
}
