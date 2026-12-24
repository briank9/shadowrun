// STATUS: MATCH
// DOES: [Player] Counts a match for the race the player used; a win with each of the four races counts as one more.
// NAME: sr::PlayerAchievements::CountMatchByRace
struct Mode { char pad[0x3a0]; int mode; };

static inline void SatInc(unsigned short& v)
{
    if (v < 65000) v = v + 1;
    else v = 65000;
}

static inline void CapInc(unsigned short& v)
{
    if (v < 65000) v = v + 1;
}

struct Stats {
    char pad0[0x20];
    unsigned short s20, s22, s24, s26;
    char pad28[0x50 - 0x28];
    unsigned short s50;
    char pad52[0x76 - 0x52];
    unsigned short s76, s78, s7a, s7c;
    char pad7e[0x120 - 0x7e];
    Mode* m;
    void IncrementSaturating(bool b);
};

// FUNCTION: 00976840
void Stats::IncrementSaturating(bool b)
{
    Mode* md = m;
    int k = md->mode;
    if (k == 1) SatInc(s26);
    else if (k == 4) SatInc(s24);
    else if (k == 2) SatInc(s22);
    else if (k == 3) SatInc(s20);
    if (b) {
        k = md->mode;
        if (k == 1) CapInc(s76);
        else if (k == 4) CapInc(s78);
        else if (k == 2) CapInc(s7c);
        else if (k == 3) CapInc(s7a);
        int n = 0;
        if (s76 > 0) n = 1;
        if (s78 > 0) n++;
        if (s7a > 0) n++;
        if (s7c > 0) n++;
        if (n == 4) {
            SatInc(s50);
            s76--;
            s78--;
            s7a--;
            s7c--;
        }
    }
}
