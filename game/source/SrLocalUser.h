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

    // 0 when there is no such user.
    static SrLocalUser* Get(const Netlib::LocalUserIndex& index);      // 0x00445b60

    void SetRace(const PCNetwork::RaceIdentifier& race);               // 0x006eedd0
    const PCNetwork::RaceIdentifier& GetRace() const { return m_race; }
    PCNetwork::RaceIdentifier& GetRace() { return m_race; }

private:
    enum { kSkillTable = 0xfffe0000 };

    PCNetwork::RaceIdentifier m_race;                                  // +0xc80
};
}
