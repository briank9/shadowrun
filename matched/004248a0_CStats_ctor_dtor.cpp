// STATUS: MATCH
// DOES: [Menus] Creates the statistics screen with its starting values.
// NAME: CStats::CStats
struct CSRInGameScene {
    CSRInGameScene();
    virtual ~CSRInGameScene();
    char pad_4[0x54];
};
struct StatsList {          // at 0x58, ctor 0x423e90, dtor 0x424030
    StatsList();
    ~StatsList();
    char pad[0x48];
};
struct StatsEntry {         // 0x150 bytes, ctor 0x415380, dtor 0x418360
    StatsEntry();
    ~StatsEntry();
    char pad[0x150];
};

struct CStats : CSRInGameScene {
    StatsList list;
    StatsEntry entries[0x10];
    char b15a0;
    bool b15a1;
    int f15a4;
    int f[14];
    CStats();
    virtual ~CStats();
};

// FUNCTION: 004248a0
CStats::CStats()
{
    f[0] = 0; f[1] = 0; f[2] = 0; f[3] = 0; f[4] = 0; f[5] = 0; f[6] = 0;
    f[7] = 0; f[8] = 0; f[9] = 0; f[10] = 0; f[11] = 0; f[12] = 0; f[13] = 0;
    b15a1 = true;
}
