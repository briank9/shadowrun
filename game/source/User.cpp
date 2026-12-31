// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// User.cpp - a player of a session, as all machines know him. The class name is that of the exe, the name of the file is ours.
// The functions are at 0x0065e210-0x0065e8fd in the exe.
#include "DyconetConnection.h"
#include "DyconetIndexInline.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetMapCode.h"
#include "NetSearchListInline.h"

namespace Netlib
{
// Writes or reads a 3-bit number of a network message.
// FUNCTION: 0065e210 ?Write@Bitstream@Netlib@@QAEXABUUserTransactionKind@2@@Z
void Bitstream::Write(const UserTransactionKind& kind) { WriteBits(*(const unsigned long*)&kind, 3); }

// Writes or reads a 3-bit number of a network message.
// FUNCTION: 0065e220 ?Read@Bitstream@Netlib@@QAEXAAUUserTransactionKind@2@@Z
void Bitstream::Read(UserTransactionKind& kind) { ReadBits(*(unsigned long*)&kind, 3); }

// Writes or reads a given number of 16-bit values of a network message, one after another.
// FUNCTION: 0065e240 ?WriteArray@Bitstream@Netlib@@QAEXPB_WH@Z
void Bitstream::WriteArray(const wchar_t* text, int size)
{
    while (size)
    {
        --size;
        Write(*(const unsigned short*)text++);
    }
}

// Writes or reads a given number of 16-bit values of a network message, one after another.
// FUNCTION: 0065e270 ?ReadArray@Bitstream@Netlib@@QAEXPA_WH@Z
void Bitstream::ReadArray(wchar_t* text, int size)
{
    while (size)
    {
        --size;
        Read(*(unsigned short*)text++);
    }
}

// Writes or reads 32 values of 16 bits of a network message, one after another.
// FUNCTION: 0065e320 ?Write@Bitstream@Netlib@@QAEXABUUserName@2@@Z
void Bitstream::Write(const UserName& name)
{
    const wchar_t* text = name.m_text;
    int size = UserName::kSize;
    while (size)
    {
        --size;
        Write(*(const unsigned short*)text++);
    }
}

// Writes or reads 32 values of 16 bits of a network message, one after another.
// FUNCTION: 0065e350 ?Read@Bitstream@Netlib@@QAEXAAUUserName@2@@Z
void Bitstream::Read(UserName& name)
{
    wchar_t* text = name.m_text;
    int size = UserName::kSize;
    while (size)
    {
        --size;
        Read(*(unsigned short*)text++);
    }
}

typedef DyconetHiveState::UserMap UserMap;
// Adds a user name with a value to the end of a linked list and returns its place.
// FUNCTION: 0065e380 ?Insert@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE?AVIterator@12@ABVUserIdentifier@2@ABQAVUser@2@@Z
template UserMap::Iterator UserMap::Insert(const UserIdentifier&, User* const&);
// Takes a player out of the map by their identifier. The player is not deleted.
// FUNCTION: 0065e770 ?Remove@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAEXABVUserIdentifier@2@@Z
template void UserMap::Remove(const UserIdentifier&);

// Creates the change that adds a user: the names of the user and the machine and some more data.
// FUNCTION: 0065e3e0 ?CreateAdd@UserTransaction@Netlib@@SAPAV12@ABVUserIdentifier@2@ABVUserIndex@2@ABVDyconetConnectionIndex@2@ABULocalUserIndex@2@ABUUserName@2@ABV?$bintOf@KK$05@2@K@Z
UserTransaction* UserTransaction::CreateAdd(const UserIdentifier& user, const UserIndex& index, const DyconetConnectionIndex& client,
    const LocalUserIndex& localIndex, const UserName& name, const UserSkill& skill, unsigned long mutes)
{
    UserTransaction* transaction = new UserTransaction;
    transaction->m_kind.m_value = UserTransactionKind::kAdd;
    transaction->m_user = user;
    transaction->m_index = index;
    transaction->m_client = client;
    transaction->m_localIndex = localIndex;
    transaction->m_name = name;
    transaction->m_skill = skill;
    transaction->m_mutes = mutes;
    return transaction;
}

// Adds a user to a session, with gamertag, skill value and mute marks.
// FUNCTION: 0065e4b0 ??0User@Netlib@@QAE@PAVDyconetConnection@1@ABVUserIndex@1@ABVUserIdentifier@1@ABVDyconetConnectionIndex@1@ABULocalUserIndex@1@ABUUserName@1@ABV?$bintOf@KK$05@1@K@Z
User::User(DyconetConnection* connection, const UserIndex& index, const UserIdentifier& identifier, const DyconetConnectionIndex& client,
    const LocalUserIndex& localIndex, const UserName& name, const UserSkill& skill, unsigned long mutes)
    : m_localIndex(LocalUserIndex::kNobody), m_name(UserName::kEmpty)
{
    m_connection = connection;
    m_index = index;
    m_identifier = identifier;
    m_client = client;
    m_localIndex = localIndex;
    m_name = name;
    m_skill = skill;
    m_mutes = mutes;
    m_voiceTime = -1;
    User* user = this;
    m_connection->GetHiveState()->GetUsers().Insert(m_identifier, user);
    NETLIB_LOG(1, "network:status", (source, "dyconet user added: %S %s %s %s %s skill=%d muteMask=%x", m_name.m_text, m_identifier.GetText(),
        m_index.GetText(), m_client.GetText(), m_localIndex.GetText(), m_skill.GetValue(), m_mutes))
    m_connection->OnUserAdded(this);
}

// Creates the change that adds a player with all that is known about them.
// FUNCTION: 0065e730 ?CreateFullTransaction@User@Netlib@@UAEPAVTransaction@2@XZ
Transaction* User::CreateFullTransaction()
{
    return UserTransaction::CreateAdd(m_identifier, m_index, m_client, m_localIndex, m_name, m_skill, m_mutes);
}

// FUNCTION: 0065e7c0 ??1User@Netlib@@UAE@XZ
// FUNCTION: 0065e8e0 ??_GUser@Netlib@@UAEPAXI@Z
User::~User()
{
    m_connection->OnUserRemoved(this);
    DyconetHiveState::UserMap& users = m_connection->GetHiveState()->GetUsers();
    users.Erase(users.Find(m_identifier));
    NETLIB_LOG(1, "network:status", (source, "dyconet user removed: %S", m_name.m_text))
}
}
// CHECKED ELSEWHERE: 004d52e0 (matches in AdeptVoiceManager.cpp)
