// STATUS: MATCH
// DOES: [Animation] Loads the holder of one still pose from a file.
// NAME: Anim::PoseHolder::Load
extern int g_table;
struct Finder { int lookup(const unsigned* key, int table); };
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
struct PoseHolder : Base {
    char pad[0x80];
    int first;
    bool flag;
    void vf01(Stream*, const unsigned*, Info*);
};

// FUNCTION: 004b46f0
void PoseHolder::vf01(Stream* stream, const unsigned* key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        stream->transfer(&first, 4);
        if ((*key & 0xFFF00000) >= 0x700000)
            stream->transfer(&flag, 1);
    }
}
