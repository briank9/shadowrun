// STATUS: MATCH
// DOES: [AI] Loads the order "show an effect" for a character.
// NAME: sr::EffectObeyCommand::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); int Find(int, int); };
extern int table, baseTable;
extern void Transfer(Stream *, void *);
struct Base { void vf01(Stream *, int, Header *); };
struct ObeyCommand : Base {
    void vf01(Stream *s, int key, Header *h) {
        Finder finder;
        Base::vf01(s, finder.Find(key, baseTable), h);
    }
};
struct EffectObeyCommand : ObeyCommand {
    char pad[0x10]; char a[8]; int b;
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 00833a20
void EffectObeyCommand::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    ObeyCommand::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0 && (*key & 0xfff00000) >= 0x100000) {
        stream->Read(a, 8);
        Transfer(stream, &b);
    }
}
