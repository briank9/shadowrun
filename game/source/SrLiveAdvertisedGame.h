// A match that a search has found, with the status that its host tells. The class name is that of the exe.
#pragma once

#include "GameMemory.h"
#include "GameStatus.h"
#include "LiveAdvertisedGame.h"

namespace sr
{
class QuickMatchSearch;

class SrLiveAdvertisedGame : public Netlib::LiveAdvertisedGame
{
public:
    // How well a match suits the player; one that is out of the question has the lowest number.
    enum { kRejected = -1000 };

    SrLiveAdvertisedGame(const Netlib::KeyPair& keys, const LiveSearchResult& result); // 0x0073b100

    virtual bool IsUnjoinable();                                       // 0x007398d0
    virtual void OnResponse(Netlib::MessengerMessage* message);        // 0x0073a440
    virtual const Netlib::MatchType& GetKind();               // 0x0073b1b0
    virtual void ComputeDesirability();                                // 0x0073a850
    virtual void ReadSearchResult(const LiveSearchResult& result);     // 0x007397c0
    virtual void OnQosResult(const LiveHostQuality* quality);          // 0x0073a2d0
    virtual ~SrLiveAdvertisedGame();                                   // 0x0073b1d0

    int GetDesirability() const { return m_desirability; }

private:
    friend void UpdateFoundMatches(bool takesAll, bool searchesAgain);

    // The rules for the phases of the search, the first ones are the strictest.
    void Rate1(const QuickMatchSearch& search);                        // 0x007393d0
    void Rate2(const QuickMatchSearch& search);                        // 0x00739570
    void Rate3(const QuickMatchSearch& search);                        // 0x0073a020

    bool       m_hasStatus;                                            // +0x254
    GameStatus m_status;                                               // +0x258
};
}
