// The rules of a game that is played in rounds. Only what the files here use so far; the class comes when its file is built.
#pragma once

#include "AdeptGameType.h"

namespace Adept
{
// The names of the states come from what the functions do in them, they are guesses.
enum GameState
{
    kGameNotRunning = 0,
    kGamePrepare    = 1,
    kGameBuyTime    = 2,
    kGameRunning    = 3,
    kGameOvertime   = 4,
    kGameRoundOver  = 5,
    kGameAfterRound = 6,
    kGameScores     = 7,
    kGameReset      = 8,
    kGameEnd        = 9
};

class GameTypeRounds : public GameType
{
public:
    GameState GetState() const { return m_state; }

protected:
    char      m_unknown04[0xa4];                                       // +0x04
    GameState m_state;                                                 // +0xa8
};
}
