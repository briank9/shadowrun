// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Team.cpp - the name is ours, the exe does not give the original one away.
// A team of a match. The functions are at 0x0051fbb0-0x005203a4 in the exe.
#include "Team.h"
#include "AdeptPlayer.h"
#include "Bitstream.h"
#include "ErrorList.h"
#include "Stream.h"

namespace IO
{
// Reads 16 bytes from a stream (virtual function 6 of the stream); the second argument is their address.
// FUNCTION: 0051fd60 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUVec4@@@Z
Stream* ReadValue(Stream* stream, Vec4& value) { return stream->ReadBytes(&value, sizeof(value)); }

// Writes 16 bytes to a stream (virtual function 7 of the stream); the second argument is their address.
// FUNCTION: 0051fd80 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUVec4@@@Z
Stream* WriteValue(Stream* stream, const Vec4& value) { return stream->WriteBytes(&value, sizeof(value)); }
}

namespace Adept
{
ReceiverClassData* Team::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f21b24

// FUNCTION: 0051fbb0 ?UnregisterClass@Team@Adept@@SAXXZ
void Team::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Sets the score to 0 for a new match.
// FUNCTION: 0051fbe0 ?ResetScore@Team@Adept@@QAEXXZ
void Team::ResetScore() { m_score = 0; }

// FUNCTION: 0051fbf0 ?SetState@Team@Adept@@QAEXABUTeamState@2@@Z
void Team::SetState(const TeamState& state) { m_score = state.m_score; }

// Makes a copy of a 4-byte value in new memory.
// FUNCTION: 0051fc70 ?MakeState@Team@Adept@@QBEPAUTeamState@2@XZ
TeamState* Team::MakeState() const
{
    TeamState* state = new TeamState();
    state->m_score = m_score;
    return state;
}

// FUNCTION: 0051fcc0 ?Write@TeamState@Adept@@SAXPAVBitstream@Netlib@@PBU12@@Z
void TeamState::Write(Netlib::Bitstream* message, const TeamState* state) { message->WriteBits(L"score", state->m_score, 8); }

// Reads an 8-bit number from a bit stream into new memory.
// FUNCTION: 0051fce0 ?Read@TeamState@Adept@@SAPAU12@PAVBitstream@Netlib@@@Z
TeamState* TeamState::Read(Netlib::Bitstream* message)
{
    TeamState* state = new TeamState();
    message->ReadBits(L"score", state->m_score, 8);
    return state;
}

// Destroys a team with its list of members and its buffer.
// FUNCTION: 0051fda0 ??1Team@Adept@@UAE@XZ
// FUNCTION: 0051fe50 ??_GTeam@Adept@@UAEPAXI@Z
Team::~Team() {}

// Takes a player out of the list of a team, if they are in it.
// FUNCTION: 0051fe20 ?RemovePlayer@Team@Adept@@QAEXPBVPlayer@2@@Z
void Team::RemovePlayer(const Player* player)
{
    if (m_players.Contains(player))
        m_players -= player;
}

// FUNCTION: 0051fe80 ?Load@Team@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Team::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Receiver::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_id);
        IO::ReadValue(stream, m_color);
        IO::ReadValue(stream, m_name);
        if (key.IsFromVersion(2))
            IO::ReadValue(stream, m_nameTable);
        else
        {
            // Older files only hold the English texts.
            m_nameTable.Resize(11);
            stream->ReadBytes(m_nameTable.GetData(), sizeof(ResourceId));
        }
        if (key.IsFromVersion(3))
            IO::ReadValue(stream, m_color2);
        else
            m_color2 = m_color;
        m_name.Load(m_nameTable);
    }
}

// FUNCTION: 00520000 ?Save@Team@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Team::Save(IO::Stream* stream, ErrorList* errors)
{
    Receiver::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_id);
        IO::WriteValue(stream, m_color);
        IO::WriteValue(stream, m_name);
        IO::WriteValue(stream, m_nameTable);
        IO::WriteValue(stream, m_color2);
    }
}

// FUNCTION: 005200c0 ??0Team@Adept@@QAE@PAVClassData@@@Z
Team::Team(ClassData* classData) : Receiver(classData), m_id(0xff)
{
    TeamId none(0xff);
    m_id = none;
    m_color = Vec4::White();
    m_color2 = Vec4::White();
    m_score = 0;
    m_unknown58 = -1;
}

// Creates an object of its class: gets 112 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00520250 ?Create@Team@Adept@@SAPAXW4HandlePool@@@Z
void* Team::Create(HandlePool pool) { return new (pool) Team(s_class); }

// Adds a player to the list of a team, unless they are in it already.
// FUNCTION: 00520280 ?AddPlayer@Team@Adept@@QAEXPBVPlayer@2@@Z
void Team::AddPlayer(const Player* player)
{
    if (!m_players.Contains(player))
        m_players += player;
}

// FUNCTION: 005202b0 ?RegisterClass@Team@Adept@@SAXXZ
void Team::RegisterClass()
{
    s_class = new ReceiverClassData(L"Adept::Team", Receiver::s_class, kClassGroupAdept, 121, 3, s_versions, Create, 0, 0);
}
}

// INLINE: 0051fd40 ??Z?$ObjectList@VPlayer@Adept@@@@QAEAAV0@PBVPlayer@Adept@@@Z
// INLINE: 00520070 ??Y?$ObjectList@VPlayer@Adept@@@@QAEAAV0@PBVPlayer@Adept@@@Z
// INSTANTIATE: template class ObjectList<Adept::Player>;
