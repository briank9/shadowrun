// A team of a match.
#pragma once

#include "Array.h"
#include "DisplayString.h"
#include "ObjectList.h"
#include "Receiver.h"
#include "ResourceId.h"
#include "TeamId.h"
#include "Vec4.h"

namespace Netlib { class Bitstream; }

namespace IO
{
Stream* ReadValue(Stream* stream, Vec4& value);
Stream* WriteValue(Stream* stream, const Vec4& value);
}

namespace Adept
{
class Player;

// What the server tells the others about a team. The name is a guess.
struct TeamState
{
    static void Write(Netlib::Bitstream* message, const TeamState* state);
    static TeamState* Read(Netlib::Bitstream* message);

    long m_score;                                                      // +0x00
};

class Team : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Team(ClassData* classData);
    virtual ~Team();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void AddPlayer(const Player* player);
    void RemovePlayer(const Player* player);

    ObjectList<Player>& GetPlayers() { return m_players; }
    const TeamId& GetId() const { return m_id; }
    const wchar_t* GetName() const { return m_name.GetText(); }
    long GetScore() const { return m_score; }
    const Vec4& GetColor() const { return m_color; }
    void SetScore(long score) { m_score = score; }
    void AddWin() { m_score++; }
    int  GetUnknown58() const { return m_unknown58; }
    void SetUnknown58(int round) { m_unknown58 = round; }              // the round that it won last
    void ResetScore();
    void SetState(const TeamState& state);
    // The caller deletes it.
    TeamState* MakeState() const;

    static ReceiverClassData* s_class;                                 // 0x012793e0

    // Some functions take the list directly, others through GetPlayers; that gives different code.
    ObjectList<Player> m_players;                                      // +0x1c

private:
    TeamId             m_id;                                           // +0x2c
    Vec4               m_color;                                        // +0x30

public:
    Vec4               m_color2;                                       // +0x40  newer than the first one

private:
    DisplayString      m_name;                                         // +0x50
    long               m_score;                                        // +0x54
    int                m_unknown58;                                    // +0x58
    Array<ResourceId>  m_nameTable;                                    // +0x5c  one file for each language
};
}
