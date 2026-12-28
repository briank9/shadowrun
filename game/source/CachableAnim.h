// An animation from a file: up to two clips that belong together. The functions are at 0x004bc4b0-0x004bc9b0. Only what the
// files here use.
#pragma once

#include "AnimPlayer.h"
#include "Cachable.h"

namespace FasaAnim
{
class CachableAnim : public IO::Cachable
{
public:
    bool IsUnknown4CSet() const { return m_clips[0].m_unknown0C > 0; }

private:
    Clip m_clips[2];                                                   // +0x40
    int  m_numClips;                                                   // +0x1d0
};
}

// Takes a resource from the cache, or loads it at once.
IO::Cachable* LoadResourceNow(const ResourceId& id, ErrorList* errors);   // 0x0049d0f0
