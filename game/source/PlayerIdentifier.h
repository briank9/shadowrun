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
};
}
