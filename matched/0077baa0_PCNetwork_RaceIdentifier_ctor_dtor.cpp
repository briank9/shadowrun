// STATUS: MATCH
// DOES: [Network] Creates the object for a local user, signs the user up for voice chat and starts with no race chosen.
// NAME: sr::SrLocalUser::SrLocalUser
extern char sr_SrLocalUser_vftable;
extern char PCNetwork_RaceIdentifier_vftable;

struct Moniker {
    Moniker(int a, int b, int c, int d);
    ~Moniker();
    void* vt;
    char pad[0xc7c];
};

struct RaceId {
    void* vt;
    char flag;
    char c5, c6, c7;
    int pad[15];
    int value;
};

struct Game {
    char pad0[0x10];
    int count;
    char pad1[0x2d0 - 0x14];
    unsigned idx;
    char flag;
    bool IsStateTwo(unsigned* i);
    bool StateTwo(unsigned i) { return IsStateTwo(&i); }
    int GetN() { return idx >= 4 ? count : StateTwo(idx); }
};

struct VoiceManager { void RegisterLocalTalker(void* p); };
extern VoiceManager* g_01278d08;
extern Game* g_01279fd8;
void Global_CallVirt44();

struct LocalUser : Moniker {
    RaceId race;
    LocalUser(int a, int b, int c);
};

// FUNCTION: 0077baa0
LocalUser::LocalUser(int a, int b, int c) : Moniker(a, b, c, 0xfffe0000)
{
    vt = &sr_SrLocalUser_vftable;
    race.value = 0;
    race.flag = 0;
    race.vt = &PCNetwork_RaceIdentifier_vftable;
    if (g_01278d08 != 0 && g_01279fd8->flag == 0)
        g_01278d08->RegisterLocalTalker(this);
    if (g_01279fd8->GetN() > 0)
        Global_CallVirt44();
}
