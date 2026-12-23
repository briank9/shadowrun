// STATUS: MATCH
// DOES: [AI] Builds the cover ratings of an AI map grid: rates one reachable cell of every area and stores the index of the shared rating record.
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
#pragma warning(disable:4291)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct CellRef {
    int type, unit, area, tile, dir;
    Vec3 pos;
    CellRef(); // 0x5e6e40
};
struct Criteria;
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc; // 0x1279c10
extern void* g_heap; // 0x11e86d8
void* operator new[](unsigned, AllocDesc&); // 0x4010e1
void __stdcall Mem_FreeOrRelease(void*, void*); // 0x466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    T& operator[](int i) { return data[i]; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
struct Tile { char pad[0x38]; };
struct Area {
    Tile tiles[16];
    int tail;
    int ResolveDamageCode(unsigned id, const void* ctx) const; // 0x5e7760
};
struct PackedWord { unsigned v; PackedWord(); }; // 0x5943b0
struct Glyph { PackedWord words[3]; };
struct Word { unsigned v; Word() : v(0) {} };
struct CoverRating {
    Word result[3];
    Glyph around[16];
    int ref;
    CoverRating() : ref(0) {}
    void Compute(const CellRef* key); // 0x5e87a0
};
struct Unit { char pad[0x74]; void GetBounds(Vec3* max, Vec3* min); }; // 0x522930
struct Map {
    char pad0[0x18];
    Area* areas;
    Area* GetArea(int i) { return &areas[i]; }
    char pad1c[0xf8 - 0x1c];
    Unit* units;
    void Set(short& s, const CoverRating& a) { s = Add(a); }
    short Add(const CoverRating& a); // 0x5956c0
};
struct MapHolder { Map* map; Map* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world; // 0x1279d80
extern char g_context; // 0x1279e9c
struct Grid {
    int unit, type;
    float cellH, cellW, heightScale;
    int width, layers, depth;
    short* areaMap;
    int pad24;
    Array<short> coverMap;
    void QueryPointTile(const Vec3* p, CellRef* r, bool apply);
    bool BuildCover();
};

// FUNCTION: 005dccb0
bool Grid::BuildCover()
{
    int n = -1;
    coverMap.Resize(layers * width * depth);
    int out = 0;
    for (int y = 0; y < layers; ++y) {
        for (int z = 0; z < depth; ++z) {
            for (int x = 0; x < width; ++x) {
                int id = areaMap[++n];
                if (id != -1 && (*g_world->maps->map->GetArea(id)).ResolveDamageCode(0xff3, &g_context) != -1) {
                    CoverRating cover;
                    Vec3 max, min;
                    g_world->maps->map->units[unit].GetBounds(&max, &min);
                    Vec3 t((float)x * cellW * 16.0 + min.x, (float)y * cellH + min.y, (float)z * cellW * 16.0 + min.z); Vec3 p(t);
                    CellRef c;
                    QueryPointTile(&p, &c, false);
                    cover.Compute(&c);
                    g_world->maps->Get()->Set(coverMap[out], cover);
                } else {
                    coverMap[out] = -1;
                }
                ++out;
            }
        }
    }
    return true;
}
