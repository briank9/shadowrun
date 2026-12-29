// What a match tells the players who look for one: how many players it has, how good they are, the round and the maps. LIVE keeps it as
// numbers of the session, and a host sends it as an answer to a test of the connection. The class name is ours, the exe only has the
// texts of its log ("game:status").
#pragma once

#include "Bitstream.h"
#include "GameSession.h"
#include "GameState.h"
#include "LiveSearch.h"
#include "MatchType.h"

namespace Netlib
{
// How much larger the first number is. It starts again at zero when all bits are used up.
// INLINE: 00952120 ??$?GKK$04@Netlib@@YA?AV?$bintOf@KK$04@0@ABV10@0@Z
// INSTANTIATE: template Netlib::bintOf<unsigned long, unsigned long, 5> Netlib::operator-(const Netlib::bintOf<unsigned long, unsigned long, 5>&, const Netlib::bintOf<unsigned long, unsigned long, 5>&);
template <class T, class Storage, int kNumBits>
inline bintOf<T, Storage, kNumBits> operator-(const bintOf<T, Storage, kNumBits>& a, const bintOf<T, Storage, kNumBits>& b)
{
    return bintOf<T, Storage, kNumBits>((a.m_value - b.m_value) & (((Storage)1 << kNumBits) - 1));
}
// INLINE: 00952140 ??$WriteOptional@V?$bintOf@KK$04@Netlib@@@Bitstream@Netlib@@QAEXABV?$bintOf@KK$04@1@@Z
// INLINE: 00951a30 ??$ReadOptional@V?$bintOf@KK$04@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$04@1@@Z
// INSTANTIATE: template void Netlib::Bitstream::WriteOptional<Netlib::bintOf<unsigned long, unsigned long, 5> >(const Netlib::bintOf<unsigned long, unsigned long, 5>&);
// INSTANTIATE: template void Netlib::Bitstream::ReadOptional<Netlib::bintOf<unsigned long, unsigned long, 5> >(Netlib::bintOf<unsigned long, unsigned long, 5>&);
}

namespace sr
{
class GameStatus
{
public:
    typedef Netlib::bintOf<unsigned long, unsigned long, 2> Kind;
    typedef Netlib::bintOf<unsigned long, unsigned long, 5> Count;
    typedef Netlib::bintOf<unsigned long, unsigned long, 6> Skill;
    typedef PCNetwork::GameStateTransaction::MapNumber MapNumber;

    // INLINE: 007313c0 ??0GameStatus@sr@@QAE@XZ
    GameStatus() : m_isValid(false) {}

    // Tells LIVE, as properties of the user who hosts the match; the kind goes out alone.
    void WriteKindToSession();                                         // 0x00951b70
    void WriteToSession();                                             // 0x00951b90
    void Log(const char* title);                                       // 0x00951e80
    // Takes the numbers out of what LIVE has found. False when one is missing.
    bool ReadSearchResult(const LiveSearchResult& result);             // 0x00952180
    // Fills it with the state of the match on this machine. False when there is none.
    bool FillFromMatch();                                              // 0x009526e0

    // Look one number up in what LIVE has found. The value stays as it is when the number is missing.
    bool FindContext(const LiveSearchResult& result, int context, unsigned long& value); // 0x00951910
    bool FindProperty(const LiveSearchResult& result, int property, unsigned long& value); // 0x00951970
    // The type of the match, which is a context.
    // INLINE: 00951a80 ?Find@GameStatus@sr@@QAE_NABULiveSearchResult@@HAAUMatchType@Netlib@@@Z
    __forceinline bool Find(const LiveSearchResult& result, int context, Netlib::MatchType& matchType)
    {
        unsigned long value;
        bool isFound = FindContext(result, context, value);
        if (isFound)
            matchType.m_value = value;
        return isFound;
    }
    // A yes or no: every number but 0 counts as yes.
    // INLINE: 009519d0 ?Find@GameStatus@sr@@QAE_NABULiveSearchResult@@HAA_N@Z
    __forceinline bool Find(const LiveSearchResult& result, int property, bool& flag)
    {
        unsigned long value;
        bool isFound = FindProperty(result, property, value);
        if (isFound)
            flag = value != 0;
        return isFound;
    }
    // A skill, which can be unset.
    // INLINE: 00951ab0 ?Find@GameStatus@sr@@QAE_NABULiveSearchResult@@HAAV?$bintOf@KK$05@Netlib@@@Z
    __forceinline bool Find(const LiveSearchResult& result, int property, Skill& skill)
    {
        unsigned long value;
        bool isFound = FindProperty(result, property, value);
        if (isFound)
        {
            if (value == Skill::GetUnset())
                skill.Clear();
            else
                skill = value;
        }
        return isFound;
    }
    // A small number, which can be unset.
    // INLINE: 00951af0 ?Find@GameStatus@sr@@QAE_NABULiveSearchResult@@HAAV?$bintOf@KK$04@Netlib@@@Z
    __forceinline bool Find(const LiveSearchResult& result, int property, Count& count)
    {
        unsigned long value;
        bool isFound = FindProperty(result, property, value);
        if (isFound)
        {
            if (value == Count::GetUnset())
                count.Clear();
            else
                count = value;
        }
        return isFound;
    }
    // The number of a map, which can be unset.
    // INLINE: 00951b30 ?Find@GameStatus@sr@@QAE_NABULiveSearchResult@@HAAV?$bintOf@_K_K$0CA@@Netlib@@@Z
    __forceinline bool Find(const LiveSearchResult& result, int property, MapNumber& map)
    {
        unsigned long value;
        bool isFound = FindProperty(result, property, value);
        if (isFound)
        {
            if (value == Count::GetUnset())
                map.Clear();
            else
                map = value;
        }
        return isFound;
    }

    Kind             m_kind;                                           // +0x00
    unsigned long    m_version;                                        // +0x04  the checksum of the version of the game
    Netlib::MatchType m_matchType;                                     // +0x08
    int              m_bandwidth;                                      // +0x0c  of the host, in bits a second
    float            m_reliability;                                    // +0x10  how many of its matches the host has brought to an end, 0 to 1
    Skill            m_averageSkill;                                   // +0x14
    Skill            m_maxSkill;                                       // +0x18
    Skill            m_minSkill;                                       // +0x1c
    MapNumber        m_map;                                            // +0x20
    MapNumber        m_nextMap;                                        // +0x28
    Count            m_maxUnsplit;                                     // +0x30  how many can join and still be in one team ("max no split")
    Count            m_mostSlots;                                      // +0x34
    Count            m_maxPlayers;                                     // +0x38
    Count            m_numPlayers;                                     // +0x3c
    Count            m_unevenRounds;                                   // +0x40
    Count            m_notFullRounds;                                  // +0x44
    Count            m_round;                                          // +0x48
    Count            m_lineageScore;                                   // +0x4c
    Count            m_rnaScore;                                       // +0x50
    bool             m_isValid;                                        // +0x54
    bool             m_isAutobalanced;                                 // +0x55
    bool             m_isDedicated;                                    // +0x56
    Count            m_maxSize;                                        // +0x58
};
}

// Reads or writes the status, depending on what the message is there for.
// INLINE: 00731420 ??$Transfer@VGameStatus@sr@@@Bitstream@Netlib@@QAEXAAVGameStatus@sr@@@Z
// INSTANTIATE: template void Netlib::Bitstream::Transfer<sr::GameStatus>(sr::GameStatus&);
