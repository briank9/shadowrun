// STATUS: MATCH
// DOES: [Files] Loads a saved camera view.
// NAME: Elemental::CameraState::Load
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
struct CameraState : Base {
    char pad[0x40];
    int first, second;
    bool flag;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 00543250
void CameraState::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0)
        stream->transfer(&flag, 1)->transfer(&first, 4)->transfer(&second, 4);
}
