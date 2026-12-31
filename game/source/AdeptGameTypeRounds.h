// The rules of a game that is played in rounds.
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
    static void RegisterClass();
    static void UnregisterClass();

    GameState GetState() const { return m_state; }
    int GetRound() const { return m_round; }
    // INLINE: 0074be90 ?IsEndOver@GameTypeRounds@Adept@@QBE_NXZ
    bool IsEndOver() const { return m_isEndOver; }

    GameTypeRounds(ClassData* classData);
    virtual ~GameTypeRounds();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Runs the step of the present state, too.
    virtual void NotifyCinemas();
    virtual void CheckMatchWon();
    virtual bool IsMatchOver();
    // Whether less than two seconds of the pause after a round are left.
    virtual bool Vf24();
    virtual void StartMatch();
    virtual void EndMatch(bool unknown);
    virtual void Vf27();
    virtual bool CanRespawnInState(bool unknown);
    virtual bool Vf2B();
    virtual int FindValue(const SharedWString& name, int& number);
    virtual float GetValue(int number, int unknown);
    virtual void LeaveMatch();
    // Whether this machine runs the rules.
    virtual void Reset(bool isMaster);
    virtual void StartNewMatch();

    virtual double GetTime();                                          // in seconds
    virtual double GetTimeLeft();                                      // in the present state
    // What happens for each picture in a state.
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void StepRunning();
    virtual void StepOvertime();
    virtual void StepRoundOver();
    virtual void StepAfterRound();
    virtual void StepScores();
    virtual void StepReset();
    virtual void StepEnd();
    virtual void EnterPrepare();
    virtual void EnterBuyTime();
    virtual void EnterRunning();
    virtual void EnterOvertime();
    virtual void EnterRoundOver();
    virtual void EnterAfterRound();
    virtual void EnterScores();
    virtual void EnterReset();
    virtual void EnterEnd();
    virtual void LeavePrepare();
    virtual void LeaveBuyTime();
    virtual void LeaveRunning();
    virtual void LeaveOvertime();
    virtual void LeaveRoundOver();
    virtual void LeaveAfterRound();
    virtual void LeaveScores();
    virtual void LeaveReset();
    virtual void LeaveEnd();
    virtual void GoToNextState();
    virtual void RestartRoundClock();
    virtual bool IsRoundRunning();
    virtual bool IsInRound();
    virtual int DecideRound();                                         // who has won
    virtual bool Vf6D();
    virtual void Vf6E(int unknown);
    virtual void Vf6F(int unknown);
    virtual void Vf70(int unknown);
    virtual void Vf71(int unknown);
    virtual void SetState(GameState state, bool unknown);
    virtual void LeaveState();
    virtual void EnterState(GameState state);

    GameState GetNextState(GameState state);
    void SetClientState(GameState state, double start, bool unknown, int round);
    void StartOvertime();
    double GetTimeInState();
    double GetTimeSinceStart();
    void AllowExtraBuyTime() { m_hasExtraBuyTime = true; }

    bool IsUnknownC4() const { return m_unknownC4; }

    static ReceiverClassData* s_class;                                 // 0x01279350

    bool GetUnknownB5() const { return m_unknownB5; }

protected:
    // The length of the states in seconds.
    double    m_buyTime;                                               // +0x70
    double    m_roundOverTime;                                         // +0x78
    double    m_scoresTime;                                            // +0x80
    double    m_firstBuyTime;                                          // +0x88  before the first round
    double    m_runningTime;                                           // +0x90
    double    m_overtime;                                              // +0x98
    double    m_endTime;                                               // +0xa0
    GameState m_state;                                                 // +0xa8
    int       m_numRounds;                                             // +0xac
    int       m_unknownB0;                                             // +0xb0
    bool      m_waitsBeforeFirstRound;                                 // +0xb4  the first buy time has no end
    bool      m_unknownB5;                                             // +0xb5
    int       m_unknownB8;                                             // +0xb8
    int       m_unknownBC;                                             // +0xbc
    int       m_unknownC0;                                             // +0xc0
    bool      m_unknownC4;                                             // +0xc4
    bool      m_unknownC5;                                             // +0xc5
    bool      m_isTeamStateKnown;                                      // +0xc6  sr::srGameType uses it to look at the sizes of the teams once
    int       m_round;                                                 // +0xc8  from 0
    double    m_stateStart;                                            // +0xd0
    double    m_matchStart;                                            // +0xd8
    bool      m_isEndOver;                                             // +0xe0
    bool      m_unknownE1;                                             // +0xe1
    bool      m_hasExtraBuyTime;                                       // +0xe2
    double    m_extraBuyTime;                                          // +0xe8
};
}
