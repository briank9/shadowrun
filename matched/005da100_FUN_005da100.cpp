// STATUS: MATCH
// DOES: [AI] Sets up an AI map grid: works out its size from the box of its room.
// NAME: gaia::AIMap::Grid::Init
struct Vec3 { float x, y, z; };

struct Unit {                         // 0x74 bytes
    void GetPos(Vec3* a, Vec3* b);    // 0x522930
    char pad[0x74];
};

struct TileMgr {
    char pad_0[0xf8];
    Unit* units;                      // +0xf8
};

struct Game {
    char pad_0[0x3c0];
    TileMgr** mgr;                    // +0x3c0
};
extern Game* g_game;                  // 0x1279d80

struct Culler {
    int unit;                         // +0
    int mode;                         // +4
    float second;                     // +8
    float first;                      // +0xc
    float scaled;                     // +0x10
    int n14;
    int n18;
    int n1c;
    void update();                    // 0x5d9a00
    void Init(int u, int m);
};

// FUNCTION: 005da100
void Culler::Init(int u, int m) {
    unit = u;
    mode = (m == 1 || m == 4 || m == 3) ? 1 : 0;
    update();
    Vec3 a, b;
    (*g_game->mgr)->units[unit].GetPos(&a, &b);
    n14 = (int)((a.x - b.x) / (first * 16.0) + 1.0);
    n18 = (int)((a.y - b.y) / second + 1.0);
    n1c = (int)((a.z - b.z) / (first * 16.0) + 1.0);
}
