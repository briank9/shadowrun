// A file with objects of a level. Only what is used here; the names are ours.
#pragma once

#include "Node.h"
#include "ObjectList.h"

namespace Adept
{
class Population : public Node
{
public:
    // Stands on the first object.
    ObjectListBase::Iterator GetObjects();                             // 0x00525b30

    static NodeClassData* s_class;                                     // 0x012793f0
};
}
