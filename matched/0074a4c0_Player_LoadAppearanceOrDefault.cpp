// STATUS: MATCH
// DOES: [Menus] Reads the private match settings remembered in the profile of the active user, or default values with 16 players.
// NAME: PrivateMatch_LoadSettings
struct Appearance {
    int model;
    unsigned char a, b, c;
};
struct Player {
    int field;
    Appearance appearance;
};
struct Profile {
    char pad[0x100];
    Appearance appearance;
};
struct Session { char pad[0x2d0]; unsigned index; };
struct Profiles { Profile& get(const unsigned&); };
extern Session* g_session;
extern int g_active[4];
extern Profiles g_profiles;

// FUNCTION: 0074a4c0
void Player_LoadAppearanceOrDefault(Player* player)
{
    if (g_session->index < 4) {
        unsigned index = g_session->index;
        if (g_active[index]) {
            const Profile& profile = g_profiles.get(index);
            player->appearance.model = profile.appearance.model;
            player->appearance.a = profile.appearance.a;
            player->appearance.b = profile.appearance.b;
            player->appearance.c = profile.appearance.c;
            return;
        }
    }
    {
        player->appearance.model = 16;
        player->appearance.a = 1;
        player->appearance.b = 1;
        player->appearance.c = 0;
    }
}
