// STATUS: MATCH
// DOES: [AI] Tells whether the AI sees at least a given number of enemies near itself or near one of the characters it knows.
// NAME: gaia::MoverAI::HasEnemiesNear
struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator-(const Vec3& o) const { float a = x - o.x; float b = y - o.y; float c = z - o.z; return Vec3(a, b, c); }
    __forceinline float LengthSq() const { return y * y + x * x + z * z; }
};
struct Sub { char pad_0[0x24]; Vec3 pos; };   // 0x30
__forceinline float DistSq(const Vec3* a, const Vec3* b) { Vec3 d = *b - *a; return d.LengthSq(); }

struct Cache { char IsEntryTypeTwo(int k); };   // 0x4e9f90

struct Entity {
    virtual void v00();
    char pad_4[0xe0 - 4];
    Sub subA;           // +0xe0
    Sub subB;           // +0x110
    char pad_140[4];
    Cache cache;        // +0x144
    char pad_145[0x444 - 0x145];
    char b444;          // +0x444
    char pad_445[0x46c - 0x445];
    int state;          // +0x46c
    char Flag442();     // 0x5ce750
    __forceinline Sub* GetSub() { if (Flag442() || b444) return &subA; return &subB; }
};

struct Seeker {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac();
    virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc();
    virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual int GetKind();  // +0x154
    virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c();
    virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c();
    virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c();
    virtual void v1a0(); virtual void v1a4(); virtual void v1a8(); virtual void v1ac();
    virtual void v1b0(); virtual void v1b4(); virtual void v1b8(); virtual void v1bc();
    virtual void v1c0(); virtual void v1c4(); virtual void v1c8(); virtual Sub* GetSelfSub(); // +0x1cc
    char pad_4[0x22c - 4];
    Entity** listBegin;   // +0x22c
    Entity** listEnd;     // +0x230
    int CountNearbyWithin(Entity* except, float radius, int needed);
};

// FUNCTION: 005c05c0
int Seeker::CountNearbyWithin(Entity* except, float radius, int needed) {
    int count = 0;
    for (Entity** it = listBegin; it != listEnd; ++it) {
        if (count >= needed) break;
        Entity* e = *it;
        if (e == except) continue;
        if (!e->cache.IsEntryTypeTwo(GetKind())) continue;
        if (e->state != 1) continue;
        if (!e->Flag442()) continue;
        if (except == 0) {
            Sub* self = GetSelfSub();
            if (DistSq(&e->GetSub()->pos, &self->pos) < radius * radius) count++;
        } else {
            if (DistSq(&except->GetSub()->pos, &e->GetSub()->pos) < radius * radius) count++;
        }
    }    return count >= needed;
}