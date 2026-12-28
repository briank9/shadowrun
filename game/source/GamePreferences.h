// Which matches a player would like to play: the maps, and how many players. The names are ours.
#pragma once

namespace PCNetwork
{
struct MapPreferences
{
    MapPreferences() : m_maps(0) {}
    MapPreferences(const MapPreferences& other) : m_maps(other.m_maps) {}
    // INLINE: 0069b780 ?GetValue@MapPreferences@PCNetwork@@QBEKXZ
    unsigned long GetValue() const { return m_maps; }

    unsigned long m_maps;                                              // +0x00  one bit for each map
};

struct SizePreferences
{
    enum { kNumBits = 3 };

    SizePreferences() : m_sizes(0) {}
    SizePreferences(const SizePreferences& other) : m_sizes(other.m_sizes) {}
    explicit SizePreferences(const unsigned long& bits);               // 0x0073fe10
    // INLINE: 0069b790 ?GetValue@SizePreferences@PCNetwork@@QBEKXZ
    unsigned long GetValue() const { return m_sizes; }

    unsigned long m_sizes;                                             // +0x00  one bit for each size
};
}
