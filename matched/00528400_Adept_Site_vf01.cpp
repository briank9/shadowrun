// STATUS: MATCH
// DOES: [Animation] Loads an attachment point with its name and place.
// NAME: Adept::Site::Load
extern int g_table;
struct Finder { int lookup(int key, int table); };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream* transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
struct Base { void vf01(Stream*, int, Info*); };
extern void transferRecord(Stream*, void*);
struct Site : Base {
    char pad[0x10];
    char block[0x30];
    volatile int first, second;
    int record;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 00528400
void Site::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        first = 0;
        second = 0;
        transferRecord(stream, &record);
        stream->transfer(block, sizeof(block));
    }
}
