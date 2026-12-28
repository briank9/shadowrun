// Which table of the character fits the animations of one skeleton to another one. The names are ours.
#pragma once

#include "AnimPlayer.h"
#include "NodeReference.h"
#include "RedirectionTable.h"
#include "Rig.h"

namespace FasaAnim
{
struct RedirectionEntry
{
    // INLINE: 008b31d0 ??0RedirectionEntry@FasaAnim@@QAE@XZ
    RedirectionEntry()
    {
        m_unknown04 = false;
        m_unknown10 = false;
        m_from.Clear();
        m_table = 0;
        m_to.Clear();
        m_unknown14 = 0;
    }
    // INLINE: 008b3470 ??4RedirectionEntry@FasaAnim@@QAEAAU01@ABU01@@Z
    // INLINE: 004bf3c0 ??1RedirectionEntry@FasaAnim@@QAE@XZ
    // INLINE: 004c01c0 ??_ERedirectionEntry@FasaAnim@@QAEPAXI@Z
    ~RedirectionEntry()
    {
        if (m_unknown14)
            m_unknown14->Release();
    }

    // The poses of the first skeleton for the second one are worked out here.
    void Prepare(RedirectionTable* table, Rig* rig);                   // 0x0047cea0

    NodeReference<Rig> m_from;                                         // +0x00  the skeleton that the animation was made for
    bool               m_unknown04;                                    // +0x04
    RedirectionTable*  m_table;                                        // +0x08
    NodeReference<Rig> m_to;                                           // +0x0c  the skeleton that it plays on
    bool               m_unknown10;                                    // +0x10
    Node*              m_unknown14;                                    // +0x14  belongs to the entry
};
}
