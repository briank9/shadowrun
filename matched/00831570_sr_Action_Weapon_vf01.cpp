// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Weapons] Loads the settings of the mission script action for weapons.
// NAME: sr::Action_Weapon::Load
extern int g_table;
struct Finder { int find(int, int); };
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual void transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
struct Pair { int a, b; };
extern Pair g_default;
struct Action {
    void vf01(Stream*, int, Info*);
    char pad[0x58];
};
struct Action_Weapon : Action {
    int field58;
    int field5c;
    Pair field60;
    void vf01(Stream*, int, Info*);
};
// FUNCTION: 00831570
void Action_Weapon::vf01(Stream* stream, int id, Info* info)
{
    Finder finder;
    Action::vf01(stream, finder.find(id, g_table), info);
    if (info->version <= 0) {
        field58 = 0;
        Pair& p = field60;
        p = g_default;
        stream->transfer(&field58, 4);
        stream->transfer(&p, 8);
    }
}
