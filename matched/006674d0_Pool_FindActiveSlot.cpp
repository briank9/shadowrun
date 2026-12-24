// STATUS: MATCH
// DOES: [Network] Finds the open connection to a given machine.
// NAME: Netlib::Trunk::FindConduitByClient
struct Sub { bool Cmp(int k); };
struct Slot {
    Sub sub;
    char pad[0x97a4 - 1];
    char active;
    char tail[0x9800 - 0x97a4 - 1 - 0x0];
    char* Entry() { return (char*)this - 0x54; }
};
struct Pool {
    char pad[0x64];
    Slot slots[18];
    char* Find(int key);
};
// FUNCTION: 006674d0
char* Pool::Find(int key) {
    char* r = 0;
    int i = 0;
    Slot* s = slots;
    do {
        if (r) return r;
        if (s->active && s->sub.Cmp(key)) r = s->Entry();
        i++; s++;
    } while (i < 18);
    return r;
}

