// STATUS: MATCH
// DOES: [Network] The server sends all waiting changes of the world to the players.
// NAME: Net_SendWorldStateChanges
namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    char pad4[0x31];
    char sent;                                          // +0x35
    char pad36[2];
    void Begin(int a);                                  // 0x65cd70
    void End();                                         // 0x65d140
};
}
namespace Adept {
struct NetMessage : Netlib::Bitstream {
    unsigned char type;
    unsigned char buffer[0x4000];
    NetMessage(unsigned char t);
    virtual ~NetMessage();
};
}
void __cdecl Net_Lock();            // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct NetSender { void Broadcast(Adept::NetMessage* m); };   // 0x67e980
extern NetSender* g_netSender;      // 0x1278c34

char __cdecl Locked_WriteListStateToBitstream(void* list, Adept::NetMessage* m, int n, char* done);

struct Session {
    char pad[0x170];
    char dirty;
    char pad171[0x1a0 - 0x171];
    int list;
    void SendUntilAck();
};

// FUNCTION: 0071f3d0
void Session::SendUntilAck()
{
    char done = 1;
    do {
        Adept::NetMessage m(0x35);
        m.Begin(0);
        char r = Locked_WriteListStateToBitstream(&list, &m, 1, &done);
        m.End();
        m.sent = 1;
        if (r) {
            dirty = 1;
            NetLockGuard g;
            g_netSender->Broadcast(&m);
        }
    } while (!done);
}
