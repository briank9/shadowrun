// STATUS: MATCH
// DOES: [Network] Shows a Windows message to LIVE first and tells whether LIVE has used it.
// NAME: Netlib::NetworkManager::HandleLiveInput
struct Packet {
    unsigned size;
    int a, b, c, d;
    int result;
    int reserved;
};
extern int __stdcall SendPacket(Packet*);

struct Net {
    bool initialized, enabled;
    bool SendPacketIfEnabled(int, int, int, int);
};

// FUNCTION: 00633000
bool Net::SendPacketIfEnabled(int a, int b, int c, int d)
{
    if (enabled) {
        Packet p = {};
        p.a = a;
        p.b = b;
        p.c = c;
        p.d = d;
        p.size = sizeof(p);
        return SendPacket(&p) == 0 && p.result != 0;
    }
    return false;
}
