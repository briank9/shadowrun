// The number of a resource in the packages of the game.
#pragma once

struct ResourceId
{
    // INLINE: 00612440 ??0ResourceId@@QAE@XZ
    ResourceId() : m_low(0), m_high(0) {}
    ResourceId(const ResourceId& other) : m_value(other.m_value) {}
    ResourceId& operator=(const ResourceId& other)
    {
        m_value = other.m_value;
        return *this;
    }
    bool operator==(const ResourceId& other) const { return m_value == other.m_value; }
    bool operator!=(const ResourceId& other) const { return m_value != other.m_value; }
    bool operator<(const ResourceId& other) const { return m_value < other.m_value; }

    union
    {
        unsigned __int64 m_value;
        struct { int m_low, m_high; };
    };
};
extern ResourceId g_noResource;                                        // 0x01277b08
