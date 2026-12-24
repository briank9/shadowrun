// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Counts the map a match was won on; having won on all nine maps counts as one more.
// NAME: sr::PlayerAchievements::CountMapWin
#include <string.h>

struct Opts { char pad[0x68]; char enabled; };
struct Level { char pad[0x23c]; char* name; };
extern Opts* g_opts;
extern Level* g_level;

struct LevelStats {
    char pad_0[0x52];
    unsigned short allLevels;                      // +0x52
    char pad_54[0x64 - 0x54];
    unsigned short counts[9];                      // +0x64
    void Count();
};

// FUNCTION: 009770a0
void LevelStats::Count()
{
    if (g_opts->enabled) return;
    if (strstr(g_level->name, "lower_station")) {
        if (counts[0] < 65000) counts[0]++;
    } else if (strstr(g_level->name, "lobby")) {
        if (counts[1] < 65000) counts[1]++;
    } else if (strstr(g_level->name, "nerve_center")) {
        if (counts[2] < 65000) counts[2]++;
    } else if (strstr(g_level->name, "maelstrom")) {
        if (counts[3] < 65000) counts[3]++;
    } else if (strstr(g_level->name, "zigdig")) {
        if (counts[4] < 65000) counts[4]++;
    } else if (strstr(g_level->name, "temple")) {
        if (counts[5] < 65000) counts[5]++;
    } else if (strstr(g_level->name, "favela")) {
        if (counts[6] < 65000) counts[6]++;
    } else if (strstr(g_level->name, "poco")) {
        if (counts[7] < 65000) counts[7]++;
    } else if (strstr(g_level->name, "pinnacle")) {
        if (counts[8] < 65000) counts[8]++;
    }
    int n = 0;
    if (counts[0] > 0) n++;
    if (counts[1] > 0) n++;
    if (counts[2] > 0) n++;
    if (counts[3] > 0) n++;
    if (counts[4] > 0) n++;
    if (counts[5] > 0) n++;
    if (counts[6] > 0) n++;
    if (counts[7] > 0) n++;
    if (counts[8] > 0) n++;
    if (n == 9) {
        if (allLevels < 65000) allLevels++;
        else allLevels = 65000;
        for (int i = 0; i < 9; i++) counts[i]--;
    }
}
