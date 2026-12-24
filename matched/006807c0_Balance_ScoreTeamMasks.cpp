// STATUS: MATCH
// DOES: [Network] Rates a way to split the players into two teams: equal skill is good, parties that are torn apart are bad.
// NAME: TeamBalancer::RateSplit
#include <math.h>
#include <string.h>
#pragma intrinsic(fabs)

struct Player {
    char pad[0x50];
    unsigned skill;
    int team, party, pad5c;
};

// FUNCTION: 006807c0
int __stdcall Balance_ScoreTeamMasks(unsigned count, Player* players, unsigned selected, const unsigned* indices, int best)
{
    int split = 0;
    unsigned mask = 0;
    for (unsigned i = 0; i < selected; ++i)
        mask |= 1u << indices[i];
    unsigned teams[8];
    memset(teams, 0, sizeof(teams));
    float a = 0.0f, b = 0.0f;
    for (unsigned i = 0; i < count; ++i) {
        if (mask & (1u << i)) {
            a += players[i].skill;
            if (players[i].party > -1) teams[players[i].party] |= 1;
        } else {
            b += players[i].skill;
            if (players[i].party > -1) teams[players[i].party] |= 2;
        }
    }
    for (int i = 0; i < 8; ++i)
        if (teams[i] == 3) ++split;
    if (selected) a /= selected;
    if (count - selected) b /= count - selected;
    int capped = split > 5 ? 5 : split;
    float diff = fabsf((a - b) * 0.125f);
    if (1.0f < diff) diff = 1.0f;
    float value = (1.0f - diff) * 145.0f + (5 - capped) * 750.0f;
    int score = (int)value;
    if (score > best) {
        for (unsigned i = 0; i < count; ++i)
            players[i].team = (mask & (1u << i)) ? 0 : 1;
        best = score;
    }
    return best;
}
