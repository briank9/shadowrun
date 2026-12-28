// The number of a player in a match over the network.
#pragma once

#include "Bitstream.h"

namespace Adept
{
class PlayerIdentifier : public Netlib::Nonce, public Netlib::Moniker
{
public:
    PlayerIdentifier() {}
    virtual void BuildText();                                          // 0x00409450
    // INLINE: 004eaf00 ??8PlayerIdentifier@Adept@@QBE_NABV01@@Z
    bool operator==(const PlayerIdentifier& other) const
    {
        const Netlib::Nonce* value = &other;
        return m_value == value->m_value;
    }
};
}
