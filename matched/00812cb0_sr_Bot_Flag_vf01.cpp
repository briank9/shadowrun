// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "go for the artifact".
// NAME: sr::Bot_Flag::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct State { void vf01(Stream *, int, Header *); };
struct Bot_Flag : State {
    char pad[0x44]; int a, b; char data[16];
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 00812cb0
void Bot_Flag::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    State::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0 && (*key & 0xfff00000) >= 0x300000) {
        stream->Read(data, 16);
        stream->Read(&b, 4);
        stream->Read(&a, 4);
    }
}
