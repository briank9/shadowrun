// STATUS: MATCH
// DOES: [Magic] Loads the settings of the Tree of Life magic (number 2) from the game data.
// NAME: sr::TreeOfLife::Model::Load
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
struct TreeOfLifeModel : Base {
    char pad[0xf8];
    char first[8];
    char second[4];
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 007e0470
void TreeOfLifeModel::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(key, g_table), info);
    if (info->version <= 0) {
        stream->transfer(first, sizeof(first));
        stream->transfer(second, sizeof(second));
    }
}
