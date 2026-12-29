// The number of a team and that of a race, as the machines of a match send them to each other. The class names are those of the exe.
#pragma once

#include "Bitstream.h"

namespace PCNetwork
{
class TeamIdentifier : public Netlib::bintOf<unsigned long, unsigned long, 4>, public Netlib::Moniker
{
public:
    typedef Netlib::bintOf<unsigned long, unsigned long, 4> Number;

    TeamIdentifier() {}
    explicit TeamIdentifier(unsigned long value) : Number(value) {}
    virtual void BuildText();                                          // 0x0067b1e0
    bool operator!=(const TeamIdentifier& other) const;                // 0x0042a8e0

    // Without the text.
    // INLINE: 006821f0 ??4TeamIdentifier@PCNetwork@@QAEAAV01@ABV01@@Z
    TeamIdentifier& operator=(const TeamIdentifier& other)
    {
        const Number* value = &other;
        Number::operator=(*value);
        m_text[0] = 0;
        return *this;
    }
};

class RaceIdentifier : public Netlib::bintOf<unsigned long, unsigned long, 5>, public Netlib::Moniker
{
public:
    typedef Netlib::bintOf<unsigned long, unsigned long, 5> Number;

    RaceIdentifier() {}
    explicit RaceIdentifier(unsigned long value) : Number(value) {}
    virtual void BuildText();                                          // 0x0067a5f0
    bool operator!=(const RaceIdentifier& other) const;                // 0x00680440

    // Without the text.
    // INLINE: 00682220 ??4RaceIdentifier@PCNetwork@@QAEAAV01@ABV01@@Z
    RaceIdentifier& operator=(const RaceIdentifier& other)
    {
        const Number* value = &other;
        Number::operator=(*value);
        m_text[0] = 0;
        return *this;
    }
};
}

namespace Netlib
{
// INLINE: 006a44a0 ?Write@Bitstream@Netlib@@QAEXABVTeamIdentifier@PCNetwork@@@Z
__declspec(noinline) inline void Bitstream::Write(const PCNetwork::TeamIdentifier& team) { Write(*static_cast<const PCNetwork::TeamIdentifier::Number*>(&team)); }
// INLINE: 006a44c0 ?Read@Bitstream@Netlib@@QAEXAAVTeamIdentifier@PCNetwork@@@Z
__declspec(noinline) inline void Bitstream::Read(PCNetwork::TeamIdentifier& team) { Read(*static_cast<PCNetwork::TeamIdentifier::Number*>(&team)); }
__declspec(noinline) inline void Bitstream::Write(const PCNetwork::RaceIdentifier& race) { Write(*static_cast<const PCNetwork::RaceIdentifier::Number*>(&race)); }
// INLINE: 006a4480 ?Read@Bitstream@Netlib@@QAEXAAVRaceIdentifier@PCNetwork@@@Z
__declspec(noinline) inline void Bitstream::Read(PCNetwork::RaceIdentifier& race) { Read(*static_cast<PCNetwork::RaceIdentifier::Number*>(&race)); }
}
