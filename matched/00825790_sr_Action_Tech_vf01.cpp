// STATUS: MATCH
// DOES: [Magic] Loads the settings of the mission script action for tech.
// NAME: sr::Action_Tech::Load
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
struct Action_Tech : Action {
    int first, second, third;
    void vf01(Stream*, const unsigned*, Info*);
};

// FUNCTION: 00825790
void Action_Tech::vf01(Stream* stream, const unsigned* id, Info* info)
{
    Finder finder;
    Action::vf01(stream, finder.find(id, g_table), info);
    if (info->version <= 0) {
        stream->transfer(&first, sizeof(first));
        stream->transfer(&second, sizeof(second));
        if ((*id & 0xfff00000) >= 0x200000)
            stream->transfer(&third, sizeof(third));
    }
}
