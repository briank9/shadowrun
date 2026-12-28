// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptGameTypeRounds.cpp - the name is ours, the exe does not give the original one away.
// The rules of a game that is played in rounds. The functions are at 0x0051d4d0-0x0051ecd5 in the exe.
#include "AdeptGameTypeRounds.h"
#include "ErrorList.h"
#include "GameLog.h"
#include "Stream.h"

bool FormatNumber(SharedWString& out, int value);                      // 0x00488ab0

namespace Adept
{
ReceiverClassData* GameTypeRounds::s_class;

static const unsigned short s_versions[] = { 0, 2, 3, 5, 6, 0, 0, 0 }; // 0x00f21678

// FUNCTION: 0051d4d0 ?UnregisterClass@GameTypeRounds@Adept@@SAXXZ
void GameTypeRounds::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0051d500 ??0GameTypeRounds@Adept@@QAE@PAVClassData@@@Z
GameTypeRounds::GameTypeRounds(ClassData* classData) : GameType(classData)
{
    m_numRounds = 0;
    m_unknownB0 = 0;
    m_round = 0;
    m_state = kGameNotRunning;
    m_unknownBC = 0;
    m_waitsBeforeFirstRound = false;
    m_unknownB5 = false;
    m_unknownB8 = 10;
    m_unknownC0 = 10;
    m_hasExtraBuyTime = false;
    m_extraBuyTime = 10.0;
}

// FUNCTION: 0051d570 ?GetTime@GameTypeRounds@Adept@@UAENXZ
double GameTypeRounds::GetTime() { return 0.0; }

// FUNCTION: 0051d580 ?IsMatchOver@GameTypeRounds@Adept@@UAE_NXZ
bool GameTypeRounds::IsMatchOver() { return m_state == kGameEnd; }

// FUNCTION: 0051d590 ?LeavePrepare@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeavePrepare() {}

// FUNCTION: 0051d5a0 ?LeaveBuyTime@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveBuyTime() {}

// FUNCTION: 0051d5b0 ?LeaveRunning@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveRunning() {}

// FUNCTION: 0051d5c0 ?LeaveOvertime@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveOvertime() {}

// FUNCTION: 0051d5d0 ?LeaveRoundOver@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveRoundOver() {}

// FUNCTION: 0051d5e0 ?LeaveAfterRound@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveAfterRound() {}

// FUNCTION: 0051d5f0 ?LeaveScores@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveScores() {}

// FUNCTION: 0051d600 ?LeaveReset@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveReset() {}

// FUNCTION: 0051d610 ?LeaveEnd@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveEnd() {}

// FUNCTION: 0051d620 ?RestartRoundClock@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::RestartRoundClock() {}

// Returns whether a round is running: state 3 or 4 (overtime).
// FUNCTION: 0051d630 ?IsRoundRunning@GameTypeRounds@Adept@@UAE_NXZ
bool GameTypeRounds::IsRoundRunning() { return m_state == kGameRunning || m_state == kGameOvertime; }

// Returns whether the match is in one of the states 3 to 6 of a round.
// FUNCTION: 0051d650 ?IsInRound@GameTypeRounds@Adept@@UAE_NXZ
bool GameTypeRounds::IsInRound() { return m_state >= kGameRunning && m_state < kGameScores; }

// FUNCTION: 0051d670 ?DecideRound@GameTypeRounds@Adept@@UAEHXZ
int GameTypeRounds::DecideRound() { return 0; }

// FUNCTION: 0051d680 ?Vf6E@GameTypeRounds@Adept@@UAEXH@Z
void GameTypeRounds::Vf6E(int unknown) {}

// FUNCTION: 0051d690 ?Vf6F@GameTypeRounds@Adept@@UAEXH@Z
void GameTypeRounds::Vf6F(int unknown) {}

// FUNCTION: 0051d6a0 ?Vf70@GameTypeRounds@Adept@@UAEXH@Z
void GameTypeRounds::Vf70(int unknown) {}

// FUNCTION: 0051d6b0 ?Vf71@GameTypeRounds@Adept@@UAEXH@Z
void GameTypeRounds::Vf71(int unknown) {}

// FUNCTION: 0051d6c0 ?SetState@GameTypeRounds@Adept@@UAEXW4GameState@2@_N@Z
void GameTypeRounds::SetState(GameState state, bool unknown) {}

// FUNCTION: 0051d6d0 ??1GameTypeRounds@Adept@@UAE@XZ
// FUNCTION: 0051dd40 ??_GGameTypeRounds@Adept@@UAEPAXI@Z
GameTypeRounds::~GameTypeRounds() {}

// Ends the present state of the round, such as buy time, running or over.
// FUNCTION: 0051d6e0 ?LeaveState@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveState()
{
    switch (m_state)
    {
    case kGamePrepare:
        LeavePrepare();
        break;
    case kGameBuyTime:
        LeaveBuyTime();
        break;
    case kGameRunning:
        LeaveRunning();
        break;
    case kGameRoundOver:
        LeaveRoundOver();
        break;
    case kGameOvertime:
        LeaveOvertime();
        break;
    case kGameAfterRound:
        LeaveAfterRound();
        break;
    case kGameScores:
        LeaveScores();
        break;
    case kGameReset:
        LeaveReset();
        break;
    case kGameEnd:
        LeaveEnd();
        break;
    }
}

// Enters a new state of the round, such as buy time, running or over.
// FUNCTION: 0051d780 ?EnterState@GameTypeRounds@Adept@@UAEXW4GameState@2@@Z
void GameTypeRounds::EnterState(GameState state)
{
    m_state = state;
    switch (state)
    {
    case kGamePrepare:
        EnterPrepare();
        break;
    case kGameBuyTime:
        EnterBuyTime();
        break;
    case kGameRunning:
        EnterRunning();
        break;
    case kGameRoundOver:
        EnterRoundOver();
        break;
    case kGameOvertime:
        EnterOvertime();
        break;
    case kGameAfterRound:
        EnterAfterRound();
        break;
    case kGameScores:
        EnterScores();
        break;
    case kGameReset:
        EnterReset();
        break;
    case kGameEnd:
        EnterEnd();
        break;
    }
}

// Gives the state that normally follows a state of the match.
// FUNCTION: 0051d840 ?GetNextState@GameTypeRounds@Adept@@QAE?AW4GameState@2@W432@@Z
GameState GameTypeRounds::GetNextState(GameState state)
{
    switch (state)
    {
    case kGameNotRunning:
    case kGameReset:
        return kGamePrepare;
    case kGamePrepare:
        return kGameBuyTime;
    case kGameBuyTime:
        return kGameRunning;
    case kGameRunning:
    case kGameOvertime:
        return kGameRoundOver;
    case kGameRoundOver:
        return kGameAfterRound;
    case kGameAfterRound:
        return kGameScores;
    case kGameScores:
        return kGameReset;
    default:
        return kGameNotRunning;
    }
}

// Goes on to the state that follows the present one, for example from the buy time to the running round.
// FUNCTION: 0051d8c0 ?GoToNextState@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::GoToNextState() { SetState(GetNextState(m_state), false); }

// Begins a new match by going to the state that resets the game.
// FUNCTION: 0051d8e0 ?StartNewMatch@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StartNewMatch() { SetState(kGameReset, true); }

// Sets the round counter and the times of the match back.
// FUNCTION: 0051d8f0 ?Reset@GameTypeRounds@Adept@@UAEX_N@Z
void GameTypeRounds::Reset(bool isMaster)
{
    GameType::Reset(isMaster);
    m_isMaster = isMaster;
    m_round = 0;
    m_unknownC4 = false;
    m_unknownC5 = false;
    m_matchStart = m_stateStart = -1.0;
}

// Leaves the match: clears its flags and goes back to the state 0.
// FUNCTION: 0051d940 ?LeaveMatch@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::LeaveMatch()
{
    GameType::LeaveMatch();
    m_state = kGameNotRunning;
}

// Returns whether the state of the round is 3, 4 or 5.
// FUNCTION: 0051d960 ?Vf2B@GameTypeRounds@Adept@@UAE_NXZ
bool GameTypeRounds::Vf2B()
{
    switch (m_state)
    {
    case kGameNotRunning:
        return false;
    case kGamePrepare:
        return false;
    case kGameBuyTime:
        return false;
    case kGameRunning:
        return true;
    case kGameOvertime:
        return true;
    case kGameRoundOver:
        return true;
    case kGameAfterRound:
        return false;
    case kGameScores:
        return false;
    case kGameReset:
        return false;
    case kGameEnd:
        return false;
    }
    return false;
}

// Returns whether the state of the round is 1 to 5 or 7.
// FUNCTION: 0051d9a0 ?Vf6D@GameTypeRounds@Adept@@UAE_NXZ
bool GameTypeRounds::Vf6D()
{
    switch (m_state)
    {
    case kGameNotRunning:
        return false;
    case kGamePrepare:
        return true;
    case kGameBuyTime:
        return true;
    case kGameRunning:
        return true;
    case kGameOvertime:
        return true;
    case kGameRoundOver:
        return true;
    case kGameAfterRound:
        return false;
    case kGameScores:
        return true;
    case kGameReset:
        return false;
    case kGameEnd:
        return false;
    }
    return false;
}

// Answers a question about the state of the round: without the mark in the argument yes in the states 2 to 5, with it also in 1 and 6.
// The name is inferred.
// FUNCTION: 0051d9e0 ?CanRespawnInState@GameTypeRounds@Adept@@UAE_N_N@Z
bool GameTypeRounds::CanRespawnInState(bool unknown)
{
    if (unknown)
    {
        switch (m_state)
        {
        case kGamePrepare:
        case kGameAfterRound:
            return true;
        }
    }
    switch (m_state)
    {
    case kGameNotRunning:
        return false;
    case kGamePrepare:
        return false;
    case kGameBuyTime:
        return true;
    case kGameRunning:
        return true;
    case kGameOvertime:
        return true;
    case kGameRoundOver:
        return true;
    case kGameAfterRound:
        return false;
    case kGameScores:
        return false;
    case kGameReset:
        return false;
    case kGameEnd:
        return false;
    }
    return false;
}

// Begins the overtime of the round.
// FUNCTION: 0051da40 ?StartOvertime@GameTypeRounds@Adept@@QAEXXZ
void GameTypeRounds::StartOvertime() { SetState(kGameOvertime, false); }

// Returns the time that has passed since the start of the present state.
// FUNCTION: 0051da50 ?GetTimeInState@GameTypeRounds@Adept@@QAENXZ
double GameTypeRounds::GetTimeInState() { return GetTime() - m_stateStart; }

// FUNCTION: 0051da70 ?GetTimeSinceStart@GameTypeRounds@Adept@@QAENXZ
double GameTypeRounds::GetTimeSinceStart() { return GetTime() - m_matchStart; }

// Returns the time left in the current state of the round.
// FUNCTION: 0051da90 ?GetTimeLeft@GameTypeRounds@Adept@@UAENXZ
double GameTypeRounds::GetTimeLeft()
{
    switch (m_state)
    {
    case kGameBuyTime:
    {
        double extra = 0.0;
        if (m_hasExtraBuyTime)
            extra = m_extraBuyTime;
        if (m_round == 0)
            return m_firstBuyTime - GetTimeInState() + extra;
        return m_buyTime - GetTimeInState() + extra;
    }
    case kGameRunning:
        return m_runningTime - GetTimeInState();
    case kGameOvertime:
        return m_overtime - GetTimeInState();
    case kGameRoundOver:
        return m_roundOverTime - GetTimeInState();
    case kGameScores:
        return m_scoresTime - GetTimeInState();
    case kGameEnd:
        return m_endTime - GetTimeInState();
    }
    return 0.0;
}

// FUNCTION: 0051dbb0 ?StepPrepare@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepPrepare() {}

// FUNCTION: 0051dbc0 ?StepAfterRound@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepAfterRound() {}

// At the end of the game: stops the game type when the time is up.
// FUNCTION: 0051dbd0 ?StepEnd@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepEnd()
{
    if (GetTimeLeft() <= 0.0)
    {
        m_isEndOver = true;
        m_isRunning = false;
    }
}

// FUNCTION: 0051dc00 ?EnterPrepare@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterPrepare() { m_unknownC4 = false; }

// FUNCTION: 0051dc10 ?EnterRunning@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterRunning() {}

// FUNCTION: 0051dc20 ?EnterOvertime@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterOvertime() {}

// FUNCTION: 0051dc30 ?EnterAfterRound@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterAfterRound() { ++m_round; }

// FUNCTION: 0051dc40 ?EnterReset@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterReset() {}

// Runs at the beginning of the last state of the match: the end is not over yet.
// FUNCTION: 0051dc50 ?EnterEnd@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterEnd() { m_isEndOver = false; }

// Returns a time of the match by its number, such as the time left or the time since the start.
// FUNCTION: 0051dc60 ?GetValue@GameTypeRounds@Adept@@UAEMHH@Z
float GameTypeRounds::GetValue(int number, int unknown)
{
    switch (number)
    {
    case 0:
        return (float)GetTimeLeft();
    case 1:
        return (float)GetTimeInState();
    case 2:
        return 0.0f;
    case 3:
        return (float)GetTimeSinceStart();
    default:
        return GameType::GetValue(number, unknown);
    }
}

// Checks whether less than two seconds of the pause after a round are left.
// FUNCTION: 0051dd00 ?Vf24@GameTypeRounds@Adept@@UAE_NXZ
bool GameTypeRounds::Vf24() { return m_state == kGameRoundOver && m_roundOverTime - GetTimeInState() < 2.0; }

// Per-frame update of the match: runs the step of the present state.
// FUNCTION: 0051dd70 ?NotifyCinemas@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::NotifyCinemas()
{
    GameType::NotifyCinemas();
    if (m_isRunning)
    {
        switch (m_state)
        {
        case kGamePrepare:
            StepPrepare();
            break;
        case kGameBuyTime:
            StepBuyTime();
            break;
        case kGameRunning:
            StepRunning();
            break;
        case kGameOvertime:
            StepOvertime();
            break;
        case kGameRoundOver:
            StepRoundOver();
            break;
        case kGameAfterRound:
            StepAfterRound();
            break;
        case kGameScores:
            StepScores();
            break;
        case kGameEnd:
            StepEnd();
            break;
        case kGameReset:
            StepReset();
            break;
        }
    }
}

// Marks the game as not running.
// FUNCTION: 0051de40 ?Vf27@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::Vf27() { m_state = kGameNotRunning; }

// Starts the match and writes that to the log; the machine that runs the rules goes on to the first state.
// FUNCTION: 0051de50 ?StartMatch@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StartMatch()
{
    m_matchStart = -1.0;
    GameId id = GetGameId();
    GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x game start", id.m_unknown00, id.m_unknown08));
    GameType::StartMatch();
    m_round = 0;
    m_unknownC4 = false;
    m_unknownC5 = false;
    if (m_isMaster)
        GoToNextState();
}

// Writes the end of the match to the log and goes to the last state.
// FUNCTION: 0051df70 ?EndMatch@GameTypeRounds@Adept@@UAEX_N@Z
void GameTypeRounds::EndMatch(bool unknown)
{
    GameId id = GetGameId();
    GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x game end", id.m_unknown00, id.m_unknown08));
    GameType::EndMatch(unknown);
    SetState(kGameEnd, unknown);
}

// Ends the match when all rounds have been played.
// FUNCTION: 0051e070 ?CheckMatchWon@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::CheckMatchWon()
{
    GameType::CheckMatchWon();
    if (m_isMaster && m_round >= m_numRounds)
        EndMatch(false);
}

// While the buy time runs: goes on to the round when the time is up.
// FUNCTION: 0051e0a0 ?StepBuyTime@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepBuyTime()
{
    if (m_isMaster && (!m_waitsBeforeFirstRound || m_round != 0) && GetTimeLeft() <= 0.0)
        GoToNextState();
}

// In a running round, the machine that runs the rules looks whether somebody has won.
// FUNCTION: 0051e0e0 ?StepRunning@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepRunning()
{
    if (m_isMaster)
        DecideRound();
}

// In overtime, the machine that runs the rules looks whether somebody has won.
// FUNCTION: 0051e100 ?StepOvertime@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepOvertime()
{
    if (m_isMaster)
        DecideRound();
}

// Step of the pause after a round: goes to the next state when the time is up; only on the machine that runs the rules.
// FUNCTION: 0051e120 ?StepRoundOver@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepRoundOver()
{
    if (m_isMaster && GetTimeLeft() <= 0.0)
        GoToNextState();
}

// Shows the scores until the time of the state is up; then the machine that runs the rules goes on.
// FUNCTION: 0051e150 ?StepScores@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepScores()
{
    if (m_isMaster && GetTimeLeft() <= 0.0)
        GoToNextState();
}

// The reset takes one step only; then the machine that runs the rules goes on to the next state.
// FUNCTION: 0051e180 ?StepReset@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::StepReset()
{
    if (m_isMaster)
        GoToNextState();
}

// Start of the buy time: writes the start of the round to the log.
// FUNCTION: 0051e1a0 ?EnterBuyTime@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterBuyTime()
{
    GameId id = GetGameId();
    GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x round start", id.m_unknown00, id.m_unknown08));
}

// Start of the pause after a round: writes the end of the round to the log.
// FUNCTION: 0051e280 ?EnterRoundOver@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterRoundOver()
{
    GameId id = GetGameId();
    GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x round end", id.m_unknown00, id.m_unknown08));
}

// Start of the display of the scores: checks whether the match is over.
// FUNCTION: 0051e360 ?EnterScores@GameTypeRounds@Adept@@UAEXXZ
void GameTypeRounds::EnterScores()
{
    if (g_hasBinaryLog)
        StartNewBinaryLog();
    if (m_isMaster)
        CheckMatchWon();
}

// FUNCTION: 0051e390 ?RegisterClass@GameTypeRounds@Adept@@SAXXZ
void GameTypeRounds::RegisterClass()
{
    s_class = new ReceiverClassData(L"Adept::GameTypeRounds", GameType::s_class, kClassGroupAdept, 58, 7, s_versions, 0, 0, 0);
}

// Loads a game type with rounds: number of rounds and the length of each state.
// FUNCTION: 0051e490 ?Load@GameTypeRounds@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GameTypeRounds::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    GameType::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_numRounds);
        IO::ReadValue(stream, m_unknownB0);
        IO::ReadValue(stream, m_unknownB8);
        IO::ReadValue(stream, m_unknownBC);
        IO::ReadValue(stream, m_unknownC0);
        IO::ReadValue(stream, m_buyTime);
        IO::ReadValue(stream, m_roundOverTime);
        IO::ReadValue(stream, m_scoresTime);
        IO::ReadValue(stream, m_firstBuyTime);
        IO::ReadValue(stream, m_runningTime);
        IO::ReadValue(stream, m_overtime);
        IO::ReadValue(stream, m_endTime);
        if (key.IsFromVersion(5))
        {
            IO::ReadValue(stream, m_waitsBeforeFirstRound);
            IO::ReadValue(stream, m_unknownB5);
        }
        if (key.IsFromVersion(6))
            IO::ReadValue(stream, m_extraBuyTime);
    }
}

// Saves a game type with rounds: number of rounds and the length of each state.
// FUNCTION: 0051e600 ?Save@GameTypeRounds@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GameTypeRounds::Save(IO::Stream* stream, ErrorList* errors)
{
    GameType::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_numRounds);
        IO::WriteValue(stream, m_unknownB0);
        IO::WriteValue(stream, m_unknownB8);
        IO::WriteValue(stream, m_unknownBC);
        IO::WriteValue(stream, m_unknownC0);
        IO::WriteValue(stream, m_buyTime);
        IO::WriteValue(stream, m_roundOverTime);
        IO::WriteValue(stream, m_scoresTime);
        IO::WriteValue(stream, m_firstBuyTime);
        IO::WriteValue(stream, m_runningTime);
        IO::WriteValue(stream, m_overtime);
        IO::WriteValue(stream, m_endTime);
        IO::WriteValue(stream, m_waitsBeforeFirstRound);
        IO::WriteValue(stream, m_unknownB5);
        IO::WriteValue(stream, m_extraBuyTime);
    }
}

// Brings the round on a client into the state that the server reports.
// FUNCTION: 0051e730 ?SetClientState@GameTypeRounds@Adept@@QAEXW4GameState@2@N_NH@Z
void GameTypeRounds::SetClientState(GameState state, double start, bool unknown, int round)
{
    if (!m_isStarted)
        return;
    m_unknownE1 = unknown;
    m_round = round;
    if (state == kGameNotRunning)
    {
        if (m_state == kGameEnd)
            return;
        m_state = kGameNotRunning;
        m_stateStart = start;
        m_isRunning = true;
        m_isStarted = true;
        SharedWString text;
        FormatNumber(text, kGameNotRunning);
        double now = GetTime();
        GameId id = GetGameId();
        GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f ",
                                    id.m_unknown00, id.m_unknown08, text.GetText(), m_round, m_stateStart, now));
        return;
    }
    m_stateStart = start;
    if (unknown && state != kGameEnd)
    {
        RestartRoundClock();
        LeaveState();
        m_state = state;
        SharedWString text;
        FormatNumber(text, state);
        double now = GetTime();
        GameId id = GetGameId();
        GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x client reset phase change to %S, round %d, startTime %10.2f, localTime %10.2f ",
                                    id.m_unknown00, id.m_unknown08, text.GetText(), m_round, m_stateStart, now));
        EnterState(m_state);
        return;
    }
    while (m_state != state && m_state != kGameEnd)
    {
        LeaveState();
        if (state == kGameOvertime && m_state == kGameRunning)
            m_state = kGameOvertime;
        else if (state == kGameEnd && m_state == kGameScores)
            m_state = kGameEnd;
        else
            m_state = GetNextState(m_state);
        SharedWString text;
        FormatNumber(text, m_state);
        double now = GetTime();
        GameId id = GetGameId();
        GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f ",
                                    id.m_unknown00, id.m_unknown08, text.GetText(), m_round, m_stateStart, now));
        EnterState(m_state);
    }
}

// Finds the number of a value of the round by its name: phase_time_left 0, phase_time 1, game_time 2, round_time 3; else asks the base
// class.
// FUNCTION: 0051ec30 ?FindValue@GameTypeRounds@Adept@@UAEHABVSharedWString@@AAH@Z
int GameTypeRounds::FindValue(const SharedWString& name, int& number)
{
    if (!(name != L"phase_time_left"))
    {
        number = 0;
        return 0;
    }
    if (!(name != L"phase_time"))
    {
        number = 1;
        return 0;
    }
    if (!(name != L"game_time"))
    {
        number = 2;
        return 0;
    }
    if (!(name != L"round_time"))
    {
        number = 3;
        return 0;
    }
    return GameType::FindValue(name, number);
}
}
