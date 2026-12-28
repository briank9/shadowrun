// Some of the packages with the resources of the game. Only what the files here use; the names are ours.
#pragma once

#include "ResourceId.h"

namespace IO
{
class PackageSet
{
public:
    // The record of a file, 0 when it is in none of the packages.
    void* Find(int low, int high, int unknown);                        // 0x00485d10
    bool Contains(const ResourceId& id)
    {
        int low = id.m_low;
        int high = id.m_high;
        return Find(low, high, 0) != 0;
    }
};
}
