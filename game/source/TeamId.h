// The number of a team.
#pragma once

struct TeamId
{
    TeamId(unsigned value);                                            // 0x004e8df0

    unsigned m_value;
};

// How two teams stand to each other.
void SetTeamRelation(int team, int otherTeam, int relation);           // 0x004ea890
