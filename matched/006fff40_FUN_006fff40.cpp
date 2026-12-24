// STATUS: MATCH
// DOES: [Lights] Returns the texture of a light map page, or when asked a substitute if it has none.
// NAME: sr::srLightManager::GetLightmapTexture
struct Sub {
    int Resolve();
};
struct Glob {
    char pad[0x28];
    Sub sub;
};
extern Glob* g_glob;

struct Slot {
    int v;
    int Try();
};

struct Owner {
    char pad0[0xd4];
    Slot* arr;
    int count;
    char pad1[0xf4 - 0xdc];
    Slot extra;
    int Fn(int idx, bool flag, int unused);
};

// FUNCTION: 006fff40
int Owner::Fn(int idx, bool flag, int unused) {
    if (idx >= 0 && idx < count) {
        int r = arr[idx].Try();
        if (r) return r;
    }
    if (!flag) return 0;
    int r2 = extra.Try();
    if (r2) return r2;
    return g_glob->sub.Resolve();
}
