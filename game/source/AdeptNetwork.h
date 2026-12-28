// What the engine wants from the network of the game. The class for a match over the network is PCNetwork::PCNetworkManager.
#pragma once

namespace Netlib { class Bitstream; }

namespace Adept { class Network; }
extern Adept::Network* g_network;                                      // 0x01278c34

namespace Adept
{
class NetworkMessage;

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
    // The arguments are not understood.
    virtual void NotifyApp(int unknown1, int type, void* sender, Netlib::Bitstream* message, int unknown2);

    // INLINE: 004ee320 ?Get@Network@Adept@@SAPAV12@XZ
    static Network* Get() { return g_network; }
    void LogReceived(NetworkMessage* message, int connection, unsigned char type);
    void LogSent(NetworkMessage* message, int connection, unsigned char unknown);

private:
    bool m_isStarted;                                                  // +0x04
};

// The names of the messages by their type and what is known about each type.
enum { kNumMessageTypes = 255 };
extern const char* g_messageNames[kNumMessageTypes];                   // 0x01278038
extern int g_messageUnknown1[kNumMessageTypes];                        // 0x01277c38
extern int g_messageUnknown2[kNumMessageTypes];                        // 0x01278438
extern int g_messageUnknown3[kNumMessageTypes];                        // 0x01278838

void StartNetworkLog();
void StopNetworkLog();
}
