// STATUS: MATCH
// DOES: [AI] Loads the settings of the mission script action that gives orders.
// NAME: sr::Action_Obey::Load
extern int g_table;
struct Finder { int find(const unsigned*, int); };
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual void transfer(void*, int);
};
struct Info { int pad[3]; int version; };
struct Action {
    void vf01(Stream*, int, Info*);
    char pad[0x58];
};
extern void readValue(Stream*, int*);
struct Action_Obey : Action {
    int field58, second;
    bool first, third;
    void Load(Stream*, const unsigned*, Info*);
};

// FUNCTION: 0082f440
void Action_Obey::Load(Stream* stream, const unsigned* id, Info* info)
{
    Finder finder;
    Action::vf01(stream, finder.find(id, g_table), info);
    if (info->version <= 0) {
        stream->transfer(&first, sizeof(first));
        readValue(stream, &second);
        if ((*id & 0xfff00000) >= 0x200000)
            stream->transfer(&third, sizeof(third));
    }
}
