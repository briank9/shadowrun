// A player of Shadowrun on this machine. The class name is that of the exe.
#pragma once

#include "LocalUser.h"
#include "SrRaceIdentifier.h"

namespace sr
{
class SrLocalUser : public Netlib::LocalUser
{
public:
    SrLocalUser(const Netlib::LocalUserIndex& index, const Netlib::UserIdentifier& user, const Netlib::UserName& name);
    virtual ~SrLocalUser();

private:
    enum { kSkillTable = 0xfffe0000 };

    PCNetwork::RaceIdentifier m_race;                                  // +0xc80
};
}
