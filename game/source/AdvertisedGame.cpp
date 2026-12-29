// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdvertisedGame.cpp - a match that a machine makes known in the local network, and the entry that others keep about it.
// The name of the file is ours; in the exe these functions stand among those of the manager (0x00679910-0x0067efc0).
#include "AdvertisedGame.h"
#include "PCNetworkManager.h"
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)

namespace PCNetwork
{
// Frees the data that came with the match and sets the entry back to empty.
// FUNCTION: 00679910 ?Clear@FoundGame@PCNetwork@@QAEXXZ
void FoundGame::Clear()
{
    m_unknown1D4 = 0;
    if (m_data)
        Mem_FreeOrRelease(m_data, g_gameHeap);
    m_dataSize = 0;
    m_data = 0;
}

// Adds the match that a message tells about to the list of found matches.
// FUNCTION: 0067b450 ?Handle@AdvertisedGameMessage@PCNetwork@@UAEXXZ
void AdvertisedGameMessage::Handle() { static_cast<PCNetworkManager*>(g_network)->OnGameFound(m_game, 0); }

// FUNCTION: 0067b7b0 ??1FoundGame@PCNetwork@@QAE@XZ
FoundGame::~FoundGame() { Clear(); }

// The data is copied too; the parts of the version that are equal are not.
// FUNCTION: 0067d340 ?CopyFrom@FoundGame@PCNetwork@@QAEXABV12@@Z
void FoundGame::CopyFrom(const FoundGame& other)
{
    m_game = other.m_game;
    m_number = other.m_number;
    m_unknown1D4 = other.m_unknown1D4;
    m_time = other.m_time;
    if (other.m_data && other.m_dataSize)
    {
        m_data = new (g_networkHeap) unsigned char[other.m_dataSize];
        m_dataSize = other.m_dataSize;
        memcpy(m_data, other.m_data, m_dataSize);
    }
    else
    {
        m_data = 0;
        m_dataSize = 0;
    }
}

// FUNCTION: 0067d3d0 ?Set@FoundGame@PCNetwork@@QAEXABUAdvertisedGame@2@H@Z
void FoundGame::Set(const AdvertisedGame& game, int unknown)
{
    m_game = game;
    m_unknown1D4 = unknown;
    m_dataSize = 0;
    m_data = 0;
}

// Updates a match found in the local network with newly arrived news.
// FUNCTION: 0067d400 ?Update@FoundGame@PCNetwork@@QAEXABUAdvertisedGame@2@H@Z
void FoundGame::Update(const AdvertisedGame& game, int unknown)
{
    Clear();
    Set(game, unknown);
}

// FUNCTION: 0067e600 ??0FoundGame@PCNetwork@@QAE@XZ
FoundGame::FoundGame() : m_previous(0), m_next(0)
{
    m_data = 0;
    m_dataSize = 0;
    m_time = 0;
}

// Creates an entry for a match found in the local network.
// FUNCTION: 0067e630 ??0FoundGame@PCNetwork@@QAE@ABUAdvertisedGame@1@HH@Z
FoundGame::FoundGame(const AdvertisedGame& game, int unknown, int number) : m_previous(0), m_next(0)
{
    m_number = number;
    m_time = 0;
    m_dataSize = 0;
    m_data = 0;
    Set(game, unknown);
}

// Creates a copy of the record of a found match.
// FUNCTION: 0067e690 ??0FoundGame@PCNetwork@@QAE@ABV01@@Z
FoundGame::FoundGame(const FoundGame& other) : m_previous(0), m_next(0) { CopyFrom(other); }

// ORIGINAL BUG: an entry that is assigned to itself loses its data.
// FUNCTION: 0067e6c0 ??4FoundGame@PCNetwork@@QAEAAV01@ABV01@@Z
FoundGame& FoundGame::operator=(const FoundGame& other)
{
    Clear();
    CopyFrom(other);
    return *this;
}
}
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>;
