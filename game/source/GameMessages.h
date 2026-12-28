// The messages that only the machines of a match send each other. Only the one that GameConnectionChecks.cpp needs is here so far.
#pragma once

#include "DyconetMessages.h"

namespace PCNetwork
{
// The vote of a player, for the authority. The name is that of the exe.
class VoteCastMessage : public Netlib::PipeMessage
{
public:
    virtual void Serialize(Netlib::Bitstream& stream);
    virtual void Handle();                                             // 0x0068c830

    int                    m_choice;                                   // +0x10  for one of the two players
    Netlib::UserIdentifier m_user;                                     // +0x18
};
}
