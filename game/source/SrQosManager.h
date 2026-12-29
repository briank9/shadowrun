// Asks the hosts of found matches with the messages of the game. Nothing in the exe creates the object. The class name is that of the exe.
#pragma once

#include "PartyStatusCalls.h"
#include "QosManager.h"

namespace sr
{
class CSrMessageBasedQosManager : public Netlib::CMessageBasedQosManager
{
public:
    CSrMessageBasedQosManager();
    virtual Netlib::MessengerMessage* CreateProbe();
    virtual void DeleteProbe(Netlib::MessengerMessage* message);
    // The answer of a host.
    virtual void OnResponse(Netlib::KeyPart<8> session, PCNetwork::PartyStatusResponseMessage* response);
};
}
