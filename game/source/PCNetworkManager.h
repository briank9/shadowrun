// The network of the game on the PC: what the engine wants from it (Adept::Network), by way of the network library.
// The class names are those of the exe, most names of the functions and members are ours.
#pragma once

#include "AdeptNetwork.h"
#include "AdvertisedGame.h"
#include "PartyConnection.h"
#include "GameConnection.h"
#include "NetworkMessage.h"
#include "SharedString.h"
#include "ShadowrunNetServices.h"
#include "WrapperMessage.h"

namespace PCNetwork
{
class GameClient;
class PartyClient;

// A guess: what is needed to start a match or to join one. Nothing uses what is filled in.
struct JoinData
{
    struct Player
    {
        SharedWString          m_name;                                 // +0x00
        int                    m_unknown04;                            // +0x04
        Netlib::UserIdentifier m_user;                                 // +0x08
    };
    struct Part
    {
        Part() {}
        ~Part() throw();                                               // 0x0067baa0  in PCNetworkManager.cpp

        GameVersion    m_version;                                      // +0x00
        unsigned short m_scrambled[GameVersion::kNumParts + 1];        // +0x08  each part combined with the key by exclusive or; the key is the last
        SharedString   m_unknown14;                                    // +0x14
        SharedString   m_unknown18;                                    // +0x18
    };

    SharedString           m_unknown00;                                // +0x00
    int                    m_unknown04;                                // +0x04  not set, perhaps only a gap
    Part                   m_unknown08;                                // +0x08
    int                    m_unknown24[5];                             // +0x24
    SharedString           m_unknown38;                                // +0x38
    Netlib::UserIdentifier m_unknown40;                                // +0x40
};

// A message of the game that has arrived, without the message of the network library around it.
class ReceivedMessage
{
public:
    ReceivedMessage() : m_unknown00(0), m_unknown04(0)
    {
        m_data = 0;
        m_size = 0;
        m_capacity = 0;
        m_memory = 0;
    }
    ~ReceivedMessage()
    {
        if (m_memory)
            Mem_FreeOrRelease(m_memory, g_gameHeap);
    }
    // Takes the memory of the message over.
    void Init(WrapperMessage* message);                                // 0x0067e330

    static void* operator new(unsigned size);
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    int                            m_unknown00;                        // +0x00
    int                            m_unknown04;                        // +0x04
    Netlib::DyconetConnectionIndex m_sender;                           // +0x08
    unsigned char                  m_type;                             // +0x50
    int                            m_size;                             // +0x54
    int                            m_capacity;                         // +0x58
    unsigned char*                 m_data;                             // +0x5c  behind the type
    unsigned char*                 m_memory;                           // +0x60
    unsigned long                  m_time;                             // +0x64  when it arrived
    unsigned                       m_number;                           // +0x68
    int                            m_unknown6C[128];                   // +0x6c

    static unsigned s_nextNumber;                                      // 0x0193de88
};

// Starts with a value from the exe; what it is for is not known.
struct Unknown08
{
    int m_values[4];
};

class PCNetworkManager : public Adept::Network
{
public:
    // How the network library finds out how much it can send.
    enum BandwidthMode { kUnlimited, kDynamic, kFixed };
    enum { kDefaultBandwidth = 272000, kDefaultUploadLimit = 128000, kDefaultSendRate = 30 };   // bits per second; per second

    PCNetworkManager();                                                // 0x0067e710
    virtual ~PCNetworkManager();                                       // 0x0067daa0
    virtual bool Vf01();
    virtual void StartSingle();                                        // 0x00679a50
    virtual void DisconnectFromGame(const char* reason);               // 0x0067bcf0
    virtual void OnStarted() { Adept::Network::OnStarted(); }
    virtual void OnStopped();                                          // 0x00679a20
    virtual void Vf08();
    virtual bool Vf09();                                               // 0x0067f9d0
    virtual bool Update();                                             // 0x00679fe0
    virtual void FlushBeforeExit();                                    // 0x00679f50
    virtual void NotifyApp(int time, unsigned char type, void* sender, Netlib::Bitstream* message, int unknown); // 0x00679e40

    // Opens a match on this machine.
    int Host(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
        Netlib::DataPipeFactory* dataPipes, JoinData::Part* joinData, bool unknown1150, Netlib::KeyPair keys); // 0x0067bb30
    // Joins the match at an address.
    enum { kStarted = 1, kJoining = 1004, kGameNotFound = 1006 };      // what these functions return (a guess)
    int Join(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
        Netlib::DataPipeFactory* dataPipes, const Netlib::NetworkTrunkPortAddress& address, Netlib::KeyPair& keys, unsigned long numSlots,
        const Netlib::DyconetConnectionIdentifier& party, bool unknown8); // 0x0069d900
    // Joins the party of a match that was found in the local network.
    int JoinParty(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, Netlib::DataPipeFactory* dataPipes,
        const Netlib::KeyPart<8>& session);                            // 0x0069da20
    // Joins the party of the machine with this address.
    int JoinParty(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, Netlib::DataPipeFactory* dataPipes,
        const Netlib::NetworkAddress& address, Netlib::KeyPair& keys, const JoinData::Part& joinData, const JoinData::Player& player,
        int unknown);                                                  // 0x0069dd10

    // The search for matches in the local network. Users are counted.
    void StartSearch(const GameVersion& version, int unknown);         // 0x00679b40
    void ClearSearch();                                                // 0x00679c10
    void StopSearch();                                                 // 0x00679ce0
    void AddSearchUser() { m_foundGames.AddUser(); }
    bool IsSearching() const { return m_foundGames.IsActive() ? true : false; }
    bool FindGame(const Netlib::KeyPart<8>& session, FoundGame* game) { return m_foundGames.Find(session, game) != 0; }
    void OnGameFound(const AdvertisedGame& game, int unknown) { m_foundGames.Update(game, unknown); }
    void CallWithFoundGames(FoundGameList::Function function, void* argument) { m_foundGames.Call(function, argument); }

    void SetVersion(const GameVersion& version)
    {
        m_version = version;
        m_unknown100 = false;
    }
    // The same as its copy at 0x00679df0. The original surely has only one function and leaves the choice to cl.
    void SetVersionByCall(const GameVersion& version);
    // In the same way the copies at 0x00679db0, 0x00679dd0, 0x00679b10 and 0x00679b30.
    bool IsSearchingByCall() const;
    void CallWithFoundGamesByCall(FoundGameList::Function function, void* argument);
    bool FindGameByCall(const Netlib::KeyPart<8>& session, FoundGame* game);
    void AddSearchUserByCall();
    // Machines with other checksums do not fit together.
    unsigned short GetVersionChecksum() const;                         // 0x00679e10

    // Sends a message. Without the first flag only while less than half of the space for messages is in use.
    void Send(GameClient* client, Adept::NetMessage* message, bool isImportant, int unknown1, int unknown2, Netlib::MessageReceipt* receipt); // 0x0067db50
    void SendToParty(PartyClient* client, Adept::NetMessage* message, bool isImportant, int unknown1, int unknown2); // 0x0067dd10
    void SendToAll(Adept::NetMessage* message);                        // 0x0067e980
    void SendToHost(Adept::NetMessage* message);                       // 0x0067ea10
    void SendToPlayer(const Adept::Player* player, Adept::NetMessage* message); // 0x0067eb10
    bool ReleaseOldJoins();                                            // 0x0069d8e0  does nothing and returns false
    void Receive(WrapperMessage* message);                             // 0x0067eb70
    void* GetMessageHeap() const
    {
        const HeapTag& heap = m_messageHeaps[m_messageHeap];
        return *(void* const*)&heap;
    }
    void Advertise();                                                  // 0x0067ed20

    // The settings for the bandwidth. While they are locked they do not change.
    void ApplyBandwidth();                                             // 0x0067a440
    void SetBandwidthUnlimited();                                      // 0x0067c0b0
    void SetBandwidthDynamic();                                        // 0x0067c0e0
    void SetBandwidth(bool isFixed, unsigned bandwidth);               // 0x0067c110
    // INLINE: 00711ab0 ?GetBandwidth@PCNetworkManager@PCNetwork@@QBEXPA_NPAH@Z
    void GetBandwidth(bool* isFixed, int* bandwidth) const
    {
        *isFixed = m_bandwidthMode == kFixed;
        *bandwidth = m_bandwidth;
    }
    BandwidthMode GetBandwidthMode() const { return m_bandwidthMode; }
    unsigned GetFixedBandwidth() const { return m_bandwidth; }
    void SetUploadLimit(unsigned limit);                               // 0x0067c160
    void ResumeUpload();                                               // 0x0067c180
    void PauseUpload();                                                // 0x0067c1a0
    void SetSendRate(int rate)
    {
        m_hasSendRate = true;
        m_sendRate = rate;
    }
    void ResetSendRate()
    {
        m_hasSendRate = false;
        m_sendRate = kDefaultSendRate;
    }

    void LogHeadings();                                                // 0x006a1bb0

private:
    Unknown08      m_unknown08;                                        // +0x008
    FoundGameList  m_foundGames;                                       // +0x018
    JoinData       m_joinData;                                         // +0x050
    int            m_unknownE0;                                        // +0x0e0
    SharedString   m_unknownE4;                                        // +0x0e4
    bool           m_unknownE8;                                        // +0x0e8
    int            m_unknownEC;                                        // +0x0ec
    double         m_unknownF0;                                        // +0x0f0
    int            m_unknownF8;                                        // +0x0f8
    unsigned long  m_startTime;                                        // +0x0fc  in milliseconds since Windows runs
    bool           m_unknown100;                                       // +0x100
    bool           m_unknown101;                                       // +0x101
    bool           m_unknown102;                                       // +0x102
    int            m_unknown104;                                       // +0x104
    GameVersion    m_version;                                          // +0x108
    int            m_unknown110;                                       // +0x110
    int            m_unknown114;                                       // +0x114
public:
    int            m_messageHeap;                                      // +0x118  which of the two is used now
    HeapTag        m_messageHeaps[2];                                  // +0x11c
    HeapTag        m_unknown124[2];                                    // +0x124
private:
    bool           m_unknown12C;                                       // +0x12c
    BandwidthMode  m_bandwidthMode;                                    // +0x130
    unsigned       m_bandwidth;                                        // +0x134  bits per second
    unsigned       m_uploadLimit;                                      // +0x138  for the log files
    bool           m_isBandwidthLocked;                                // +0x13c
    bool           m_hasSendRate;                                      // +0x13d
    int            m_sendRate;                                         // +0x140  packets per second
};

// The heap is the one that the manager uses at this time.
__forceinline void* ReceivedMessage::operator new(unsigned size)
{
    void* block = Mem_AllocWithTlsHeap(size, static_cast<PCNetworkManager*>(g_network)->GetMessageHeap());
    if (!block)
        throw std::bad_alloc();
    return block;
}

// 0 while the network of the game is not started. Several parts of the game can start it; they are counted.
int  AddUser(bool unknown1, bool isEnabled, int unknown3, int unknownLimit, bool unknown5, int unknown6, int unknown7, int unknown8, bool noAutoSignIn); // 0x00680310
int  RemoveUser();                                                     // 0x00680370
int  GetNumUsers();                                                    // 0x00680390

void Startup(bool unknown1, bool isEnabled, int unknown3, int unknownLimit, bool unknown5, int unknown6, int unknown7, int unknown8, bool noAutoSignIn); // 0x0067d460
void Shutdown();                                                       // 0x0067d800
void NameMessage(int type, const char* name);                          // 0x0067b7f0
}
