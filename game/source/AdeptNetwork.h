// What the engine wants from the network of the game. The class for a match over the network is PCNetwork::PCNetworkManager.
#pragma once

namespace Memory { class Bitstream; }
namespace Netlib { class Bitstream; }

namespace Adept { class Network; }
extern Adept::Network* g_network;                                      // 0x01278c34

namespace Adept
{
class NetMessage;

// Most names of the functions come from what PCNetworkManager does.
class Network
{
public:
    Network();
    virtual ~Network();
    virtual bool Vf01();
    virtual void StartSingle();
    virtual void StartServer();
    virtual void StartClient();
    virtual void DisconnectFromGame(const char* reason);
    virtual void OnStarted();
    virtual void OnStopped();
    virtual void Vf08();
    // Both are called for every step of the network, Update before the objects of the game and Vf09 after them.
    virtual bool Vf09();
    virtual bool Update();
    virtual bool Vf0B();
    virtual void FlushBeforeExit();
    // The time is that of the application, one bit; the last argument is always 0.
    virtual void NotifyApp(int time, unsigned char type, void* sender, Netlib::Bitstream* message, int unknown2);

    // INLINE: 004ee320 ?Get@Network@Adept@@SAPAV12@XZ
    static Network* Get() { return g_network; }
    bool IsStarted() const { return m_isStarted; }
    void LogReceived(Memory::Bitstream* message, void* connection, unsigned char type);
    void LogSent(NetMessage* message, void* connection, unsigned char unknown);

private:
    bool m_isStarted;                                                  // +0x04
};

// What is known about each type of message: its name, in which times it is taken (one bit for each) and who takes it.
enum { kNumMessageTypes = 255 };
typedef void (*MessageHandler)(int type, void* sender, Netlib::Bitstream* message, int unknown);
extern const char* g_messageNames[kNumMessageTypes];                   // 0x01278038
extern int g_messageTimes[kNumMessageTypes];                           // 0x01277c38
extern MessageHandler g_messageHandlers[kNumMessageTypes];             // 0x01278438
extern int g_messageUnknown3[kNumMessageTypes];                        // 0x01278838

void StartNetworkLog();
void StopNetworkLog();
}
