// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Counts a finished training chapter, 1 to 6.
// NAME: sr::PlayerAchievements::CountTrainingChapter
#include <string.h>

struct Opts { char pad[0x68]; char enabled; };
struct Session { char pad[0xb0]; char* name; };
struct Game { char pad[0x140]; Session* session; };
extern Opts* g_opts;
extern Game* g_game;

struct GameonStats {
    unsigned short counts[6];
    void Count();
};

// FUNCTION: 00977330
void GameonStats::Count()
{
    Session* s;
    if (g_opts->enabled && (s = g_game->session) != 0) {
        if (strstr(s->name, "1_gameon")) {
            if (counts[0] < 65000) counts[0]++;
        } else if (strstr(g_game->session->name, "2_gameon")) {
            if (counts[1] < 65000) counts[1]++;
        } else if (strstr(g_game->session->name, "3_gameon")) {
            if (counts[2] < 65000) counts[2]++;
        } else if (strstr(g_game->session->name, "4_gameon")) {
            if (counts[3] < 65000) counts[3]++;
        } else if (strstr(g_game->session->name, "5_gameon")) {
            if (counts[4] < 65000) counts[4]++;
        } else if (strstr(g_game->session->name, "6_gameon")) {
            if (counts[5] < 65000) counts[5]++;
        }
    }
}
