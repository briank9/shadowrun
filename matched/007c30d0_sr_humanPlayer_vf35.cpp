// STATUS: MATCH
// DOES: [Player] Tells whether an achievement is unlocked.
// NAME: sr::humanPlayer::HasAchievement
struct Inner {
    unsigned char Ordinal5020(int p);
};

struct GameUsers {
    char* CastUserToGameUser(int* userId);
};
extern GameUsers g_gameUsers;

struct humanPlayer {
    char pad_0[0x60];
    int userId_60;
    char pad_64[0x54c - 0x64];
    Inner* f54c;
    unsigned char vf35(int p);
};

// FUNCTION: 007c30d0
unsigned char humanPlayer::vf35(int p) {
    if (f54c != 0) {
        return f54c->Ordinal5020(p);
    }
    if (p == 0x2a) {
        char* g = g_gameUsers.CastUserToGameUser(&userId_60);
        return *(unsigned char*)(g + 0x1f3);
    }
    return 0;
}
