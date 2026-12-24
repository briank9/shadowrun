// STATUS: MATCH twin of 00832ae0
// DOES: [AI] Loads the order "guard a place" for a character.
// NAME: sr::GuardObeyCommand::Load
extern int g_table1, g_table2;
struct Finder { int Find(int key, int table); };
inline int Lookup(int key, int table) {
    Finder finder;
    return finder.Find(key, table);
}
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Serialize(void*, int);
};
struct Info {
    char reserved[0xc];
    int version;
};

namespace sr {
struct Command {
    char reserved[0x10];
    void vf01(Stream*, int, Info*);
};
struct GuardObeyCommand : Command {
    int activity;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 00833720
void GuardObeyCommand::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    int index = finder.Find(key, g_table1);
    Command::vf01(stream, Lookup(index, g_table2), info);
    if (info->version <= 0)
        stream->Serialize(&activity, sizeof(activity));
}
}
