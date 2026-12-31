// A match that a machine makes known in the local network, and the list of those that this machine has heard of.
// AdvertisedGameMessage is a name of the exe, AdvertisedGame comes from the name of its message; the others are ours.
#pragma once

#include <stdlib.h>
#include <string.h>
#include "DyconetIdentifier.h"
#include "GameMemory.h"
#include "KeyPair.h"
#include "MatchType.h"
#include "NetListInline.h"
#include "NetMessage.h"
#include "NetSearchListInline.h"
#include "NetworkAddress.h"
#include "PCNetworkHeap.h"
#include "Thread.h"

namespace PCNetwork
{
// The four numbers of a version of the game (a guess: 16 bits each, compared one by one).
struct GameVersion
{
    enum { kNumParts = 4 };

    unsigned short GetChecksum() const
    {
        unsigned short checksum = m_parts[3] ^ m_parts[2];
        checksum ^= m_parts[1];
        checksum ^= m_parts[0];
        return checksum;
    }

    unsigned short m_parts[kNumParts];
};

struct AdvertisedGame
{
    enum { kMagic = 0x41444731, kNameSize = 32 };                      // "ADG1"

    AdvertisedGame()
    {
        m_magic = 0;
        m_name[0] = 0;
    }

    unsigned long                       m_magic;                       // +0x000
    Netlib::NetworkTrunkPortAddress     m_address;                     // +0x004  of the machine
    Netlib::DyconetConnectionIdentifier m_identifier;                  // +0x0c0
    Netlib::KeyPair                     m_keys;                        // +0x110  of the match
    wchar_t                             m_name[kNameSize];             // +0x170  of the player whose machine it is
    GameVersion                         m_version;                     // +0x1b0
    Netlib::MatchType                   m_matchType;                   // +0x1b8
};
}

namespace Netlib
{
// Whole arrays, one value after the other.
template <class T, int kSize> inline void Bitstream::WriteValues(const T (&values)[kSize])
{
    int size = kSize;
    const T* value = values;
    while (size)
    {
        --size;
        Write(*value++);
    }
}
template <class T, int kSize> inline void Bitstream::ReadValues(T (&values)[kSize])
{
    int size = kSize;
    T* value = values;
    while (size)
    {
        --size;
        Read(*value++);
    }
}

inline void Bitstream::Write(const PCNetwork::AdvertisedGame& game)
{
    Write(game.m_magic);
    Write(game.m_address);
    Write(game.m_identifier);
    Write(game.m_keys);
    WriteValues(*(const unsigned short (*)[PCNetwork::AdvertisedGame::kNameSize])game.m_name);
    WriteValues(game.m_version.m_parts);
    Write(game.m_matchType);
}
inline void Bitstream::Read(PCNetwork::AdvertisedGame& game)
{
    Read(game.m_magic);
    Read(game.m_address);
    Read(game.m_identifier);
    Read(game.m_keys);
    ReadValues(*(unsigned short (*)[PCNetwork::AdvertisedGame::kNameSize])game.m_name);
    ReadValues(game.m_version.m_parts);
    Read(game.m_matchType);
}
}

namespace PCNetwork
{
// Tells the local network about the match on the machine that sends it.
class AdvertisedGameMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<AdvertisedGameMessage> Class;

    AdvertisedGameMessage() : Netlib::MessengerMessage(Class::Get()) { memset(&m_game, 0, sizeof(m_game)); }
    AdvertisedGameMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) { memset(&m_game, 0, sizeof(m_game)); }
    AdvertisedGameMessage(const AdvertisedGame& game) : Netlib::MessengerMessage(Class::Get()) { m_game = game; }
    virtual void Handle();                                             // 0x0067b450
    virtual void Release() { delete this; }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::Message::Serialize(packet);
        packet.Transfer(m_game);
    }

    static void* operator new(unsigned size) { return malloc(size); }
    static void operator delete(void* block) { free(block); }

    AdvertisedGame m_game;                                             // +0x68
};

// One of the matches that this machine has heard of.
class FoundGame
{
public:
    FoundGame();                                                       // 0x0067e600
    FoundGame(const AdvertisedGame& game, int unknown, int number);    // 0x0067e630
    FoundGame(const FoundGame& other);                                 // 0x0067e690
    ~FoundGame();                                                        // 0x0067b7b0
    FoundGame& operator=(const FoundGame& other);                      // 0x0067e6c0

    void Clear();                                                      // 0x00679910
    void Set(const AdvertisedGame& game, int unknown);                 // 0x0067d3d0
    void Update(const AdvertisedGame& game, int unknown);              // 0x0067d400
    void CopyFrom(const FoundGame& other);                             // 0x0067d340

    static void* operator new(unsigned size) { return Mem_AllocWithTlsHeap(size, g_networkHeap.m_heap); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_networkHeap.m_heap); }

    FoundGame*     m_previous;                                         // +0x000
    FoundGame*     m_next;                                             // +0x004
    int            m_number;                                           // +0x008  in the order in which they were found
    AdvertisedGame m_game;                                             // +0x010
    int            m_unknown1D0;                                       // +0x1d0
    int            m_unknown1D4;                                       // +0x1d4  0 for all that come from the local network
    unsigned long  m_time;                                             // +0x1d8  of the last message about it
    void*          m_data;                                             // +0x1dc  nothing is known to set it
    unsigned       m_dataSize;                                         // +0x1e0
    bool           m_isSameVersion[GameVersion::kNumParts];            // +0x1e4  each part of the version
};

// A list whose entries hold their neighbours themselves.
template <class T>
class LinkedList
{
public:
    class Iterator
    {
    public:
        Iterator(LinkedList* list)
        {
            m_list = list;
            m_element = list->m_first;
        }
        void MoveNext()
        {
            if (m_element)
                m_element = m_element->m_next;
        }
        T* Get() const { return m_element; }
        LinkedList* GetList() const { return m_list; }

    private:
        LinkedList* m_list;                                            // +0x00
        T*          m_element;                                         // +0x04
    };

    LinkedList() : m_first(0), m_last(0) {}

    T* GetFirst() const { return m_first; }
    LinkedList& Add(T* element)
    {
        if (!m_last)
        {
            m_first = element;
            m_last = element;
            return *this;
        }
        m_last->m_next = element;
        element->m_previous = m_last;
        m_last = element;
        return *this;
    }
    LinkedList& Remove(T* element)
    {
        if (m_first == element)
            m_first = element->m_next;
        if (m_last == element)
            m_last = element->m_previous;
        if (element->m_previous)
            element->m_previous->m_next = element->m_next;
        if (element->m_next)
            element->m_next->m_previous = element->m_previous;
        element->m_previous = 0;
        element->m_next = 0;
        return *this;
    }
    void DeleteAll();

    T* m_first;                                                        // +0x00
    T* m_last;                                                         // +0x04
};

class FoundGameList
{
public:
    enum { kMaxAge = 10000 };                                          // milliseconds
    typedef void (*Function)(LinkedList<FoundGame>::Iterator* place, void* argument);

    FoundGameList();                                                   // 0x0069d380
    ~FoundGameList();                                                  // 0x0069d7b0

    // For the one that wants to have the list.
    void Start(const GameVersion& version);                            // 0x0069d820
    void Stop();                                                       // 0x0069d6d0
    // Users are counted.
    void AddUser();                                                    // 0x0069d3b0
    void RemoveUser();                                                 // 0x0069d230
    int IsActive() const;                                              // 0x0069d250

    // Takes a new one up, or brings the one with the same number up to date.
    void Update(const AdvertisedGame& game, int unknown);              // 0x0069d530
    void RemoveOld();                                                  // 0x0069d700
    void Clear()
    {
        m_lock.Enter();
        m_games.DeleteAll();
        m_lock.Leave();
    }

    // The function gets the first place in the list. Nothing else changes the list meanwhile.
    void Call(Function function, void* argument);                      // 0x0069d3c0
    // Copies of an entry; false when there is none.
    bool GetFirst(FoundGame* game);                                    // 0x0069d400
    int Find(const Netlib::KeyPart<8>& session, FoundGame* game);      // 0x0069d440
    int FindByNumber(int number, FoundGame* game);                     // 0x0069d4d0

private:
    int                   m_nextNumber;                                // +0x00
    GameVersion           m_version;                                   // +0x04  of this machine
    int                   m_numUsers;                                  // +0x0c
    LinkedList<FoundGame> m_games;                                     // +0x10
    Generic::Lock         m_lock;                                      // +0x18
};
}
