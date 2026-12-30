// The measures of the characters for which an AI map is made. All names are ours.
#pragma once

#include "ClassData.h"
#include "Stream.h"

class TextLines;
extern float g_gravity;                                                // 0x010f41b0  9.8

struct FloatRange;

namespace gaia
{
// Two numbers that belong together, perhaps the lowest and the highest value.
struct Range
{
    Range& operator=(const Range& other)
    {
        m_low = other.m_low;
        m_high = other.m_high;
        return *this;
    }
    // INLINE: 0058abc0 ??8Range@gaia@@QBE_NABU01@@Z
    bool operator==(const Range& other) const
    {
        return m_low == other.m_low && m_high == other.m_high;
    }

    float m_low, m_high;
};
inline IO::Stream* ReadValue(IO::Stream* stream, Range& value) { return stream->ReadBytes(&value, sizeof(value)); }
IO::Stream* WriteValue(IO::Stream* stream, const Range& value);        // 0x0048fa40

class AIMapSettings
{
public:
    AIMapSettings();
    float GetRadius() const { return m_body.m_radius; }
    // How far one can jump, on foot and in the second way, and the height of that one.
    // INLINE: 005e8bb0 ?GetJumpRange@AIMapSettings@gaia@@QBEABUFloatRange@@XZ
    const FloatRange& GetJumpRange() const { return (const FloatRange&)m_unknown38; }
    const float& GetJumpHeight() const { return m_unknown40; }
    // INLINE: 005e8bc0 ?GetSecondJumpRange@AIMapSettings@gaia@@QBEABUFloatRange@@XZ
    const FloatRange& GetSecondJumpRange() const { return (const FloatRange&)m_unknown44; }
    // INLINE: 005e8bd0 ?GetSecondJumpHeight@AIMapSettings@gaia@@QBEABMXZ
    const float& GetSecondJumpHeight() const { return m_unknown4C; }
    // The range for AIMapGrid::FindFreeStretch.
    // INLINE: 005e9ec0 ?GetStretchRange@AIMapSettings@gaia@@QBEABUFloatRange@@XZ
    const FloatRange& GetStretchRange() const { return (const FloatRange&)m_unknown54; }

    void Load(IO::Stream* stream, const ClassKey& key);
    void Save(IO::Stream* stream);
    // One line of 23 numbers.
    bool Read(TextLines* text, int* line);
    void Write(TextLines* text, int* line);

    AIMapSettings& operator=(const AIMapSettings& other);
    bool operator==(const AIMapSettings& other) const;

    // The size of one kind of character.
    struct Body
    {
        bool operator==(const Body& other) const;

        float m_stepHeight;                                            // +0x00  a guess: the capsule of the tests is shorter by it
        float m_unknown04;                                             // +0x04
        float m_unknown08;                                             // +0x08
        float m_radius;                                                // +0x0c
        float m_height;                                                // +0x10
        float m_unknown14;                                             // +0x14
        float m_unknown18;                                             // +0x18
        float m_unknown1C;                                             // +0x1c
        float m_unknown20;                                             // +0x20
        float m_unknown24;                                             // +0x24
    };

    Body  m_body;                                                      // +0x00
    float m_radius;                                                    // +0x28
    float m_unknown2C;                                                 // +0x2c
    float m_unknown30;                                                 // +0x30
    float m_unknown34;                                                 // +0x34
    Range m_unknown38;                                                 // +0x38
    float m_unknown40;                                                 // +0x40
    Range m_unknown44;                                                 // +0x44
    float m_unknown4C;                                                 // +0x4c
    float m_unknown50;                                                 // +0x50
    Range m_unknown54;                                                 // +0x54
};
}
