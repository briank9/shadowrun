// STATUS: MATCH
// DOES: [Loading] Loads the script action for files; two of its values exist only in newer versions.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void *, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int value; int Find(unsigned *, int); };
extern int table;
struct Action { void vf01(Stream *, int, Header *); };
struct Action_File : Action {
    char pad[0x58]; char a[4]; char b[4];
    void vf01(Stream *, unsigned *, Header *);
};

// FUNCTION: 00828aa0
void Action_File::vf01(Stream *stream, unsigned *key, Header *h) {
    Finder finder;
    Action::vf01(stream, finder.Find(key, table), h);
    if (h->version <= 0) {
        if ((*key & 0xfff00000) >= 0x200000) stream->Read(a, 4);
        if ((*key & 0xfff00000) >= 0x300000) stream->Read(b, 4);
    }
}
