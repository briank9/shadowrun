// STATUS: MATCH
// DOES: [Player] Saves the list of fixed player profiles.
// NAME: sr::HardcodedProfileList::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace sr {
struct Profile { void writeRange(Stream*, Info*); };
struct ListBase {
    char data[12];
    void writeHeader(Stream*, Info*);
};
struct HardcodedProfileList : ListBase {
    Profile** entries;
    unsigned count;
    void vf02(Stream*, Info*);
};

// FUNCTION: 008fb030
void HardcodedProfileList::vf02(Stream* stream, Info* info) {
    writeHeader(stream, info);
    if (info->version > 0) return;
    unsigned size = count;
    stream->transfer(&size, 4);
    for (unsigned i = 0; i < size; ++i) {
        entries[i]->writeRange(stream, info);
        if (info->version > 0) return;
    }
}
}
