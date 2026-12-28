// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptNetwork.cpp - the name is ours, the exe does not give the original one away.
// What the engine wants from the network of the game. The functions are at 0x004cd830-0x004cdcee in the exe.
#include "AdeptNetwork.h"
#include "Bitstream.h"
#include "GameAssert.h"
#include "GameLog.h"
#include "GameMemory.h"
#include "Spew.h"

Adept::Network* g_network;

namespace Adept
{
int g_messageUnknown1[kNumMessageTypes];
const char* g_messageNames[kNumMessageTypes];
int g_messageUnknown2[kNumMessageTypes];
int g_messageUnknown3[kNumMessageTypes];

// A message whose type is known. The name is a guess.
class NetworkMessage : public Netlib::Bitstream
{
public:
    // INLINE: 004cd960 ?GetNumBytes@NetworkMessage@Adept@@QBEIXZ
    unsigned GetNumBytes() const { return (m_size + 7) / 8; }
    // INLINE: 004cd970 ?GetData@NetworkMessage@Adept@@QBEPAEAAI@Z
    unsigned char* GetData(unsigned& numBytes) const
    {
        numBytes = (m_size + 7) / 8;
        return m_data;
    }
    // INLINE: 004cd990 ?GetType@NetworkMessage@Adept@@QBEEXZ
    unsigned char GetType() const { return m_type; }

private:
    unsigned char m_type;                                              // +0x38
};

// Clears the tables with 255 kinds of network messages: names (UNKNOWN), counters and marks.
// FUNCTION: 004cd830 ?StartNetworkLog@Adept@@YAXXZ
void StartNetworkLog()
{
    StartSpew();
    StartNetworkCounters();
    int i;
    for (i = 0; i < kNumMessageTypes; i++)
        g_messageUnknown1[i] = 0;
    for (i = 0; i < kNumMessageTypes; i++)
        g_messageUnknown2[i] = 0;
    for (i = 0; i < kNumMessageTypes; i++)
        g_messageUnknown3[i] = 1;
    for (i = 0; i < kNumMessageTypes; i++)
        g_messageNames[i] = "UNKNOWN";
}

// FUNCTION: 004cd880 ?StopNetworkLog@Adept@@YAXXZ
void StopNetworkLog()
{
    StopNetworkCounters();
    StopSpew();
}

// Creates an object of the class Adept::Network: sets the network sender (0x1278c34) to the object, sets the byte at offset 4 of the
// object to zero.
// FUNCTION: 004cd890 ??0Network@Adept@@QAE@XZ
Network::Network()
{
    g_network = this;
    m_isStarted = false;
}

// Sets the vtable of the object and sets a global 32-bit value to zero.
// FUNCTION: 004cd8b0 ??1Network@Adept@@UAE@XZ
// FUNCTION: 004cd9d0 ??_GNetwork@Adept@@UAEPAXI@Z
Network::~Network() { g_network = 0; }

// Starts the network as the one that decides; calls virtual function 6.
// FUNCTION: 004cd8e0 ?StartSingle@Network@Adept@@UAEXXZ
void Network::StartSingle() { OnStarted(); }

// Sets the byte at offset 4 of the object to 1.
// FUNCTION: 004cd8f0 ?OnStarted@Network@Adept@@UAEXXZ
void Network::OnStarted() { m_isStarted = true; }

// Sets the byte at offset 4 of the object to zero.
// FUNCTION: 004cd900 ?OnStopped@Network@Adept@@UAEXXZ
void Network::OnStopped() { m_isStarted = false; }

// FUNCTION: 004cd910 ?Vf0B@Network@Adept@@UAE_NXZ
bool Network::Vf0B() { return false; }

// FUNCTION: 004cd920 ?Vf09@Network@Adept@@UAE_NXZ
bool Network::Vf09() { return true; }

// FUNCTION: 004cd930 ?Update@Network@Adept@@UAE_NXZ
bool Network::Update() { return true; }

// Not made: only passes a message to an assert function that does nothing in this version, and would stop in the debugger if it asked
// for it.
// FUNCTION: 004cd940 ?NotifyApp@Network@Adept@@UAEXHHPAXPAVBitstream@Netlib@@H@Z
void Network::NotifyApp(int unknown1, int type, void* sender, Netlib::Bitstream* message, int unknown2)
{
    if (Assert_Message(L"Depricated"))
        __debugbreak();
}

// FUNCTION: 004cd9a0 ?Vf01@Network@Adept@@UAE_NXZ
bool Network::Vf01() { return false; }

// FUNCTION: 004cd9b0 ?Vf08@Network@Adept@@UAEXXZ
void Network::Vf08() {}

// FUNCTION: 004cd9c0 ?FlushBeforeExit@Network@Adept@@UAEXXZ
void Network::FlushBeforeExit() {}

// Notes in the log that the server has started.
// FUNCTION: 004cda00 ?StartServer@Network@Adept@@UAEXXZ
void Network::StartServer()
{
    GAME_LOG(1, "adeptNetwork", ("server started"));
    OnStarted();
}

// Starts the game as a client: writes "client started" to the log and calls virtual function 6 of the network.
// FUNCTION: 004cdad0 ?StartClient@Network@Adept@@UAEXXZ
void Network::StartClient()
{
    GAME_LOG(1, "adeptNetwork", ("client started"));
    OnStarted();
}

// Leaves the network game and notes the reason in the log.
// FUNCTION: 004cdba0 ?DisconnectFromGame@Network@Adept@@UAEXPBD@Z
void Network::DisconnectFromGame(const char* reason)
{
    GAME_LOG(1, "adeptNetwork", ("disconnect from game for reason %s", reason));
    OnStopped();
}

// Writes a line about a message that has arrived to the network log.
// FUNCTION: 004cdc70 ?LogReceived@Network@Adept@@QAEXPAVNetworkMessage@2@HE@Z
void Network::LogReceived(NetworkMessage* message, int connection, unsigned char type)
{
    WriteSpew(1, g_messageSpew, connection, "%d\t%s\t%d\t0\t?", type, g_messageNames[type], message->GetNumBytes());
}

// Writes a line about a message that was sent to the network log.
// FUNCTION: 004cdcb0 ?LogSent@Network@Adept@@QAEXPAVNetworkMessage@2@HE@Z
void Network::LogSent(NetworkMessage* message, int connection, unsigned char unknown)
{
    unsigned char type = message->GetType();
    WriteSpew(1, g_messageSpew, connection, "%d\t%s\t0\t%d\t%d", type, g_messageNames[type], message->GetNumBytes(), unknown);
}
}
