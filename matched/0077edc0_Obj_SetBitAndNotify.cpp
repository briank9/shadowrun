// STATUS: MATCH
// DOES: [Economy] Gives a player a magic and hands it to his character.
// NAME: Player_AddMagic
struct Network {
    char pad[0x10d];
    bool enabled;
};
extern Network* g_network;

struct Peer {
    void SendIfStateChanged(int index, int value);
};

struct Handle {
    unsigned id;
    Peer* ResolvePtr();
};

struct Object {
#define VF4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
    VF4(00) VF4(01) VF4(02) VF4(03) VF4(04)
    VF4(05) VF4(06) VF4(07) VF4(08) VF4(09)
    VF4(10) VF4(11) VF4(12) VF4(13) VF4(14)
    VF4(15) VF4(16) VF4(17) VF4(18)
#undef VF4
    virtual void Notify();
    char pad4[0x11c - 4];
    Handle peer;
    char pad120[0x300 - 0x120];
    bool* flags;

    void SetBitAndNotify(int index, int value);
};

// FUNCTION: 0077edc0
void Object::SetBitAndNotify(int index, int value)
{
    flags[index] = true;
    if (g_network->enabled) {
        Peer* p = peer.ResolvePtr();
        if (p)
            p->SendIfStateChanged(index, value);
    }
    Notify();
}
