// STATUS: MATCH
// DOES: [Network] Probably: works out how urgent an update is for a client: the longer it has waited, the more; other values for his own objects.
// NAME: sr::NetUpdate::UpdatePriority
struct Rate { unsigned limit, base, altLimit, altBase; };
extern Rate rates[];
struct Id { unsigned low, high; };
struct Holder { char pad[0x48]; Id id; };
struct Profile { char pad[0x48]; Holder holder; };
struct Peer {
    char pad[0x50];
    int index;
    char gap[0x74 - 0x54];
    Profile *profile;
};
struct NetUpdate {
    char pad[10];
    bool check;
    char gap[0x58 - 11];
    Id id;
    unsigned delay, kind;
    unsigned *elapsed;
    void vf16(Peer *);
};

// FUNCTION: 0085cc80
void NetUpdate::vf16(Peer *peer) {
    if (!delay) return;
    unsigned limit = rates[kind].limit;
    unsigned base = rates[kind].base;
    if (check) {
        Holder *h = &peer->profile->holder;
        Id *other = h ? &h->id : 0;
        if (id.low == other->low && id.high == other->high) {
            limit = rates[kind].altLimit;
            base = rates[kind].altBase;
        }
    }
    unsigned value = elapsed[peer->index];
    unsigned capped = value > limit ? limit : value;
    delay = (600 - base) * capped / limit + base + 200;
}
