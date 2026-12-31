// The number of a player in a match over the network.
#pragma once

#include "Bitstream.h"

namespace Adept
{
class PlayerIdentifier : public Netlib::Nonce, public Netlib::Moniker
{
public:
    PlayerIdentifier() {}
    // INLINE: 0072c3b0 ??0PlayerIdentifier@Adept@@QAE@_N@Z
    explicit PlayerIdentifier(bool random) : Netlib::Nonce(random) {}
    virtual void BuildText();                                          // 0x00409450
    // INLINE: 004eaf00 ??8PlayerIdentifier@Adept@@QBE_NABV01@@Z
    bool operator==(const PlayerIdentifier& other) const
    {
        const Netlib::Nonce* value = &other;
        return m_value == value->m_value;
    }
    // These two take over the number, but not the text. The names are ours.
    PlayerIdentifier& CopyNumber(const PlayerIdentifier* other);       // 0x00412680
    // The same as IsUnset, for the places where the exe calls it.
    bool IsUnsetByCall() const;                                        // 0x00409420
    int IsOther(const PlayerIdentifier& other) const;                  // 0x007515e0
    void SetNumber(const Netlib::Nonce* value)
    {
        m_value = value->m_value;
        m_text[0] = 0;
    }
    void SetNumber(const PlayerIdentifier& other) { SetNumber(GetNonce(&other)); }

private:
    static const Netlib::Nonce* GetNonce(const PlayerIdentifier* player) { return player; }


};
}
