// STATUS: MATCH
// DOES: [Loading] Loads the AI state for searching an opponent; two of its values exist only in newer versions.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct State { void vf01(Stream *, int, Header *); };
struct State_Search : State {
    char pad[0x40]; bool a; int b;
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 0083e190
void State_Search::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    State::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0) {
        if ((*key & 0xfff00000) >= 0x100000) stream->Read(&a, 1);
        if ((*key & 0xfff00000) >= 0x200000) stream->Read(&b, 4);
    }
}
