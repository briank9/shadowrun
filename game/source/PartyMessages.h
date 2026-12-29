// The messages that the machines of a party send each other. Only the one that PartyConnection.cpp needs is here so far.
#pragma once

#include "NetMessage.h"

namespace PCNetwork
{
// A member of the party has joined the match of the leader.
class PartyMemberJoinAcknowledgeMessage : public Netlib::DyconetMessengerMessage
{
public:
    PartyMemberJoinAcknowledgeMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::DyconetMessengerMessage(messageClass) {}
};
}
