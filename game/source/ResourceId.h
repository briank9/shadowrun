// The number of a resource in the packages of the game.
#pragma once

struct ResourceId
{
    // INLINE: 00612440 ??0ResourceId@@QAE@XZ
    ResourceId() : m_low(0), m_high(0) {}
    bool operator!=(const ResourceId& other) const { return m_low != other.m_low || m_high != other.m_high; }

    int m_low;
    int m_high;
};
extern ResourceId g_noResource;                                        // 0x01277b08
