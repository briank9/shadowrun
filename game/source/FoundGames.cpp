// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FoundGames.cpp - the list of the matches that machines of the local network have made known.
// The name of the file is ours. The functions are at 0x0069d230-0x0069d85e in the exe.
#include "AdvertisedGame.h"
#include "GameTime.h"
#include "LockHolder.h"
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)

namespace PCNetwork
{
// Gives back one use of the list; the count never goes below zero.
// FUNCTION: 0069d230 ?RemoveUser@FoundGameList@PCNetwork@@QAEXXZ
void FoundGameList::RemoveUser()
{
    if (m_numUsers)
        --m_numUsers;
}

// FUNCTION: 0069d250 ?IsActive@FoundGameList@PCNetwork@@QBEHXZ
int FoundGameList::IsActive() const { return m_numUsers > 0; }

// FUNCTION: 0069d380 ??0FoundGameList@PCNetwork@@QAE@XZ
FoundGameList::FoundGameList() : m_nextNumber(1), m_numUsers(0) {}

// Notes one more user of the list.
// FUNCTION: 0069d3b0 ?AddUser@FoundGameList@PCNetwork@@QAEXXZ
void FoundGameList::AddUser() { ++m_numUsers; }

// Calls a function with the matches found in the local network, safe against other threads.
// FUNCTION: 0069d3c0 ?Call@FoundGameList@PCNetwork@@QAEXP6AXPAVIterator@?$LinkedList@VFoundGame@PCNetwork@@@2@PAX@Z1@Z
void FoundGameList::Call(Function function, void* argument)
{
    m_lock.Enter();
    LinkedList<FoundGame>::Iterator place(&m_games);
    function(&place, argument);
    m_lock.Leave();
}

// Copies the first match of the list.
// FUNCTION: 0069d400 ?GetFirst@FoundGameList@PCNetwork@@QAE_NPAVFoundGame@2@@Z
bool FoundGameList::GetFirst(FoundGame* game)
{
    bool isFound = false;
    m_lock.Enter();
    FoundGame* first = m_games.GetFirst();
    if (first)
    {
        *game = *first;
        isFound = true;
    }
    m_lock.Leave();
    return isFound;
}

// Copies the match with the given session number.
// FUNCTION: 0069d440 ?Find@FoundGameList@PCNetwork@@QAEHABU?$KeyPart@$07@Netlib@@PAVFoundGame@2@@Z
int FoundGameList::Find(const Netlib::KeyPart<8>& session, FoundGame* game)
{
    int isFound = 0;
    m_lock.Enter();
    for (LinkedList<FoundGame>::Iterator place(&m_games); place.Get(); place.MoveNext())
    {
        if (place.Get()->m_game.m_keys.m_id == session)
        {
            *game = *place.Get();
            isFound = 1;
            break;
        }
    }
    m_lock.Leave();
    return isFound;
}

// Returns a match found in the local network by its place in the list.
// FUNCTION: 0069d4d0 ?FindByNumber@FoundGameList@PCNetwork@@QAEHHPAVFoundGame@2@@Z
int FoundGameList::FindByNumber(int number, FoundGame* game)
{
    int isFound = 0;
    m_lock.Enter();
    for (FoundGame* found = m_games.GetFirst(); found; found = found->m_next)
    {
        if (found->m_number == number)
        {
            *game = *found;
            isFound = 1;
            break;
        }
    }
    m_lock.Leave();
    return isFound;
}

// The machine that makes the match known is what tells one match from another. The number of the list also goes up when an entry
// is only brought up to date.
// FUNCTION: 0069d530 ?Update@FoundGameList@PCNetwork@@QAEXABUAdvertisedGame@2@H@Z
void FoundGameList::Update(const AdvertisedGame& game, int unknown)
{
    m_lock.Enter();
    FoundGame* found;
    for (found = m_games.GetFirst(); found; found = found->m_next)
        if (found->m_game.m_identifier == game.m_identifier)
            break;
    if (found)
    {
        found->m_time = GetTimeInMilliseconds();
        found->Update(game, unknown);
    }
    else
    {
        found = new FoundGame(game, unknown, m_nextNumber);
        m_games.Add(found);
        found->m_time = GetTimeInMilliseconds();
    }
    for (unsigned char i = 0; i < GameVersion::kNumParts; ++i)
        found->m_isSameVersion[i] = game.m_version.m_parts[i] == m_version.m_parts[i];
    ++m_nextNumber;
    m_lock.Leave();
}

// Destroys all found games of a list and leaves it empty.
// FUNCTION: 0069d690 ?DeleteAll@?$LinkedList@VFoundGame@PCNetwork@@@PCNetwork@@QAEXXZ
template <class T>
void LinkedList<T>::DeleteAll()
{
    T* element = m_first;
    while (element)
    {
        T* last = element;
        element = last->m_next;
        delete last;
    }
    m_first = 0;
    m_last = 0;
}
template class LinkedList<FoundGame>;

// Takes one user away from a list of found games and empties the list under its lock.
// FUNCTION: 0069d6d0 ?Stop@FoundGameList@PCNetwork@@QAEXXZ
void FoundGameList::Stop()
{
    RemoveUser();
    Clear();
}

// Forgets the matches that nobody has spoken of for ten seconds.
// FUNCTION: 0069d700 ?RemoveOld@FoundGameList@PCNetwork@@QAEXXZ
void FoundGameList::RemoveOld()
{
    if (!m_numUsers)
        return;
    unsigned long now = GetTimeInMilliseconds();
    m_lock.Enter();
    LinkedList<FoundGame>::Iterator place(&m_games);
    while (FoundGame* game = place.Get())
    {
        place.MoveNext();
        if (now > game->m_time + kMaxAge)
        {
            m_games.Remove(game);
            delete game;
        }
    }
    m_lock.Leave();
}

// Destroys the list of matches found in the local network.
// FUNCTION: 0069d7b0 ??1FoundGameList@PCNetwork@@QAE@XZ
FoundGameList::~FoundGameList()
{
    RemoveUser();
    Clear();
}

// ORIGINAL BUG: this takes one user away, as Stop does; nothing here adds one.
// FUNCTION: 0069d820 ?Start@FoundGameList@PCNetwork@@QAEXABUGameVersion@2@@Z
void FoundGameList::Start(const GameVersion& version)
{
    Stop();
    m_version = version;
}
}
// INLINE: 0067b500 ?Write@Bitstream@Netlib@@QAEXABUAdvertisedGame@PCNetwork@@@Z
// INLINE: 0067b470 ?Read@Bitstream@Netlib@@QAEXAAUAdvertisedGame@PCNetwork@@@Z

// Takes a match out of the list.
// INLINE: 0069d280 ?Remove@?$LinkedList@VFoundGame@PCNetwork@@@PCNetwork@@QAEAAV12@PAVFoundGame@2@@Z
