// STATUS: MATCH
// DOES: [Loading] Loads the AI state for fighting; two of its values exist only in newer versions.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct State { void vf01(Stream *, int, Header *); };
struct State_Combat : State {
    char pad[0x40]; int a; char gap[5]; bool b;
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 008371e0
void State_Combat::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    State::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0) {
        if ((*key & 0xfff00000) >= 0x100000) stream->Read(&a, 4);
        if ((*key & 0xfff00000) >= 0x200000) stream->Read(&b, 1);
    }
}
