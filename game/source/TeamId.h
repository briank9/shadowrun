// The number of a team.
#pragma once

#include "ObjectHandle.h"

namespace Adept { class Entity; }

// How two teams stand to each other.
enum TeamRelation
{
    kRelationNeutral = 0,
    kRelationEnemy   = 1,
    kRelationAlly    = 2
};

struct TeamId
{
    // The names are ours.
    enum
    {
        kEnemyOfAll = 0xfc,
        kAllyOfAll  = 0xfd,
        kNoTeam     = 0xfe
    };

    TeamId(unsigned value = 0xff);

    int IsNeutralByNumber(const TeamId& other) const;
    bool IsEnemyByNumber(const TeamId& other) const;
    bool IsAllyByNumber(const TeamId& other) const;
    bool IsNoTeam() const;
    int GetNumber() const { return m_value; }

    // The numbers from 10 to 98 stand for parts of team 0, those from 100 to 198 for parts of team 1.
    bool HasSubgroup(const TeamId& other) const
    {
        if (m_value == 0 && other.m_value >= 10 && other.m_value < 99)
            return true;
        if (m_value == 1 && other.m_value >= 100 && other.m_value < 199)
            return true;
        return false;
    }

    // These look into the table of the relations first; the numbers decide when it says nothing about the two teams.
    bool IsNeutral(const TeamId& other) const;
    bool IsEnemy(const TeamId& other) const;
    bool IsAlly(const TeamId& other) const;
    TeamRelation GetRelation(const TeamId& other) const;
    // The same with the team of an object.
    // ORIGINAL BUG: when the object is gone they read from the address 0x80.
    bool IsNeutral(const ObjectHandle<Adept::Entity>& object) const;
    bool IsEnemy(const ObjectHandle<Adept::Entity>& object) const;
    bool IsAlly(const ObjectHandle<Adept::Entity>& object) const;
    TeamRelation GetRelation(const ObjectHandle<Adept::Entity>& object) const;
    void SetRelation(const TeamId& other, TeamRelation relation) const;

    unsigned m_value;
};

namespace IO
{
class Stream;
Stream* ReadValue(Stream* stream, TeamId& value);
Stream* WriteValue(Stream* stream, const TeamId& value);
}

// How two teams stand to each other when the numbers do not say it. The table is made and deleted with the classes.
void CreateTeamRelations();
void DeleteTeamRelations();
void ClearTeamRelations();
TeamRelation GetTeamRelation(int team, int otherTeam);
void SetTeamRelation(int team, int otherTeam, int relation);
void RemoveTeamRelation(int team, int otherTeam);
