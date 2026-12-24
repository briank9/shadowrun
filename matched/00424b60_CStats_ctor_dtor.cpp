// STATUS: MATCH
// DOES: [Menus] Destroys the statistics screen.
// NAME: CStats::~CStats
struct CSRInGameScene {
    virtual ~CSRInGameScene();
    char pad_4[0x54];
};
struct StatsList {          // at 0x58, dtor 0x424030
    ~StatsList();
    char pad[0x48];
};
struct StatsEntry {         // 0x150 bytes, dtor 0x418360
    ~StatsEntry();
    char pad[0x150];
};
extern int g_statsInstance;

struct CStats : CSRInGameScene {
    StatsList list;
    StatsEntry entries[0x10];
    virtual ~CStats();
};

// FUNCTION: 00424b60
CStats::~CStats()
{
    g_statsInstance = 0;
}
