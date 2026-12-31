// Lets the players talk to each other. The voices are recorded and played by the voice engine of Games for Windows - LIVE; this class says
// who hears whom and hands the data to the network library.
#pragma once

#include "HeapAllocator.h"
#include "Node.h"
#include <map>

struct VoiceEngine;
namespace Adept { class Player; class VoiceManager; }
namespace Netlib { class DyconetClient; class DyconetConnection; class LocalUser; class User; class UserIdentifier; class UserIndex; }
extern Adept::VoiceManager* g_voiceManager;                            // 0x01278d08

namespace Adept
{
class VoiceManager : public Node
{
public:
    // Which machines get a voice: the machine that it is sent to, and one bit for each machine that it is meant for.
    typedef std::map<Netlib::DyconetClient*, unsigned long, std::less<Netlib::DyconetClient*>,
        HeapAllocator<std::pair<Netlib::DyconetClient* const, unsigned long> > > Destinations;

    static void RegisterClass();                                       // 0x004d8850
    static void UnregisterClass();                                     // 0x004d34f0
    static void* Create(HandlePool pool);                              // 0x004d72e0

    VoiceManager(ClassData* classData);                                // 0x004d7210
    virtual ~VoiceManager();                                           // 0x004d95d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors); // 0x004d3520
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004d3550
    virtual bool RouteVoice(Player* player, Netlib::DyconetConnection* connection, Netlib::User* user, Destinations* destinations); // 0x004d9360
    // One bit for each player of this machine who may not hear the player.
    virtual void GetListenerMask(Player* player, unsigned* mask);      // 0x004d4370
    virtual void GetActiveLocalChannels(unsigned* mask, bool skip);    // 0x004d43e0

    // Whether one of the two has switched off the voice of the other.
    bool IsEitherMuted(const Player* player, const Player* other);     // 0x004d3560
    // Hands what a player of another machine has said to the voice engine.
    void ReceiveVoice(const Netlib::UserIndex& index, const void* data, unsigned size); // 0x004d5f90
    void SendVoice();                                                  // 0x004d8d80
    // Sends the voice of one machine to another through the connection.
    void SendVoiceToClient(Netlib::DyconetConnection* connection, Netlib::DyconetClient* source,
        Netlib::DyconetClient* destination, Destinations* destinations);               // 0x004d82f0
    // For the players of other machines.
    void AddPlayer(Netlib::DyconetConnection* connection, Netlib::User* user); // 0x004d7310
    void RemovePlayer(Netlib::User* user);                             // 0x004d79e0
    void RegisterLocalTalker(Netlib::LocalUser* user);                 // 0x004d8960
    void UnregisterLocalTalker(Netlib::LocalUser* user);               // 0x004d40a0
    bool CreateEngine(void* window);                                   // 0x004d9390
    void ReleaseEngine();                                              // 0x004d9590

    // INLINE: 004ee330 ?Get@VoiceManager@Adept@@SAPAV12@XZ
    static VoiceManager* Get() { return g_voiceManager; }

    static NodeClassData* s_class;                                     // 0x01278d04

protected:
    enum { kNumLocalPlayers = 1, kMaxRemoteTalkers = 15, kNumClients = 32, kMaxDataSize = 100 };

    // A player of this machine and what he has said since the last time that voices were sent.
    struct Channel
    {
        Channel() : m_isActive(false), m_size(0) {}
        bool IsActive() const { return m_isActive; }

        bool     m_isActive;                                           // +0x00
        char     m_data[kMaxDataSize];                                 // +0x01
        unsigned m_size;                                               // +0x68
    };
    // The number of LIVE of a player at another machine. The value has one bit for each player of this machine who does not want to hear
    // him, and above them in 8 bits how often he is registered: he can be in the match and in the party.
    typedef std::map<unsigned __int64, unsigned, std::less<unsigned __int64>, HeapAllocator<std::pair<const unsigned __int64, unsigned> > > Talkers;

    static void OnMuteListChanged(void* context, int id, int number, int value); // 0x004d8950
    void UpdateMuteList();                                             // 0x004d7ce0
    void SendMutes(Netlib::DyconetConnection* connection, const Netlib::User* user, unsigned mask); // 0x004d4e90
    bool IsGameOver();                                                 // 0x004d4750
    void SendAllMutes(Netlib::DyconetConnection* connection);          // 0x004d6780
    bool SetAudibility(Netlib::DyconetConnection* connection, const Netlib::User* user, unsigned mask); // 0x004d4450
    void SendVoiceToAll(Netlib::DyconetConnection* connection, Netlib::DyconetClient* source, Destinations* destinations); // 0x004d87c0
    void AddVoiceData(const Destinations& destinations, const Netlib::User* user, const void* data, unsigned size); // 0x004d6850

    bool         m_prefersParty;                                       // +0x000c  talks to the party also during a match (a guess)
    double       m_logTimes[kNumClients * kNumClients];                // +0x0010  of the last line about a voice from one machine to another
    VoiceEngine* m_engine;                                             // +0x2010
    int          m_numChannels;                                        // +0x2014
    Channel      m_channels[kNumLocalPlayers];                         // +0x2018
    double       m_sendTime;                                           // +0x2088
    Talkers      m_talkers;                                            // +0x2090
};
}
