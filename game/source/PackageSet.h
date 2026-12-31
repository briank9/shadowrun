// Some of the packages with the resources of the game. Only what the files here use; the names are ours.
#pragma once

#include "ResourceId.h"

namespace IO
{
// What a package says about one of its files.
struct PackedFile
{
    char m_unknown00[0x20];                                            // +0x00
    int  m_place;                                                      // +0x20  in the package
};

class PackageSet
{
public:
    void* GetFile() const { return m_file; }                           // 0x0052dca0
    // The record of a file, 0 when it is in none of the packages.
    PackedFile* Find(int low, int high, int unknown);                  // 0x00485d10
    bool Contains(const ResourceId& id)
    {
        int low = id.m_low;
        int high = id.m_high;
        return Find(low, high, 0) != 0;
    }
    PackedFile* Find(const ResourceId& id) { return Find(id.m_low, id.m_high, 0); }

private:
    char  m_unknown00[0xd8];                                           // +0x00
    void* m_file;                                                      // +0xd8  the open file of Windows
};
}
