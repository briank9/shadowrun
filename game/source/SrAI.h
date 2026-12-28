// The AI of the characters of Shadowrun. Only declarations of what the script actions and conditions use; the class comes when its
// file is built.
#pragma once

#include "MoverAI.h"

namespace sr
{
class srPlayer;

class srAI : public gaia::MoverAI
{
public:
    // The character of a player has an AI, too.
    const ObjectHandle<srPlayer>& GetPlayer() const { return m_player; }

    static Adept::ReceiverClassData* s_class;                          // 0x019541bc

private:
    char                   m_unknown288[0x58];                         // +0x288
    ObjectHandle<srPlayer> m_player;                                   // +0x2e0
};
}
