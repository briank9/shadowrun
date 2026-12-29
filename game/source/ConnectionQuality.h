// A small number for the lists of players.
#pragma once

namespace sr
{
// How good the connection of a player is, up to 4. The name is a guess.
struct ConnectionQuality
{
    ConnectionQuality& operator=(int value)
    {
        m_value = value;
        return *this;
    }

    int m_value;
};
}
