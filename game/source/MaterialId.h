// The number of a surface material, for sounds and effects.
#pragma once

struct MaterialId
{
    // Both numbers are 16 bits wide. What the second one means is not known, all callers so far leave it 0.
    // INLINE: 00610b30 ??0MaterialId@@QAE@II@Z
    MaterialId(unsigned index = 0, unsigned unknown = 0) { m_value = (((unknown << 16) | index) << 2) | 3; }
    MaterialId(const MaterialId& other) : m_value(other.m_value) {}
    // For a number that has this form already.
    static MaterialId FromValue(unsigned value)
    {
        MaterialId material;
        material.m_value = value;
        return material;
    }

    // INLINE: 00610b50 ?GetIndex@MaterialId@@QBEIXZ
    unsigned GetIndex() const { return (m_value >> 2) & 0xffff; }

    unsigned GetUnknown() const { return (m_value >> 18) & 0x1fff; }
    void SetUnknown(unsigned unknown) { m_value = (m_value & 0x8003ffff) | (unknown << 18); }

    unsigned m_value;
};
