// STATUS: MATCH
// DOES: [Camera] Loads the settings of the mission script action for cut scenes.
// NAME: sr::Action_Cinema::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct Action { void vf01(Stream *, int, Header *); };
struct Action_Cinema : Action {
    char pad[0x58]; char name[0x2c]; char a[4]; char b[4];
    void vf01(Stream *, unsigned *, Header *);
};

extern void ReadWString(Stream *, char *);

// FUNCTION: 0082ec30
void Action_Cinema::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    Action::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0) {
        stream->Read(a, 4);
        ReadWString(stream, name);
        if ((*key & 0xfff00000) >= 0x200000) stream->Read(b, 4);
    }
}
