// Which table of the character fits the animations of one skeleton to another one. The names are ours.
#pragma once

#include "AnimPlayer.h"
#include "NodeReference.h"
#include "Rig.h"

namespace FasaAnim
{
class RedirectionTable;

struct RedirectionEntry
{
    NodeReference<Rig> m_from;                                         // +0x00  the skeleton that the animation was made for
    bool               m_unknown04;                                    // +0x04
    int                m_unknown08;                                    // +0x08
    NodeReference<Rig> m_to;                                           // +0x0c  the skeleton that it plays on
    bool               m_unknown10;                                    // +0x10
    RedirectionTable*  m_table;                                        // +0x14  a guess
};
}
