// The plans of the bot teams for a map. Only what the mission uses; the class comes when its file is built.
#pragma once

#include "ClassData.h"
#include "Node.h"

namespace gaia { class MissCineCoreAI; }

namespace sr
{
class teamMapData : public Node
{
public:
    void ResolveAreas(gaia::MissCineCoreAI* ai);                       // 0x00855bf0

    static NodeClassData* s_class;                                     // 0x01959748
};
}
