// FUNCTION: 005dca00
// FLAGS: /O2 /Gy /arch:SSE2
extern char* g_game; // 0x1279d80
extern const char g_tagStr[]; // 0x1279e9c
extern const double g_half; // 0xf2e068

struct Vec3 { float x, y, z; Vec3(); };
struct GridCell { char pad[0x384]; };
struct Obj74 { char pad[0x74]; void fn_522930(char* buf, float* outPos); };
struct CellSlot { bool fn_5fd010(int y, int mask, const char* tag); };
struct World {
    char pad0[0x18];
    GridCell* cells;
    char pad1c[0xdc];
    Obj74* objs;
    void __thiscall ReleaseIdx(int idx);
    unsigned short __thiscall AllocFromBuf(void* buf);
};
struct WorldHolder { World* w; };
struct Game { char pad[0x3c0]; WorldHolder* wh; };

struct Helper5d1 {
    char pad[0x384];
    Helper5d1(GridCell* cell);
    void __thiscall Apply(Vec3* a, Vec3* b, int* outIdx, int flag);
};

struct Grid {
    int m_0;
    int m_4;
    float m_8;
    float m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    short* m_20;

    void __thiscall Lookup(Vec3* pos, int flag);
    void __thiscall ComputeCoord(Vec3* a, Vec3* b, int z, int w);
    bool __thiscall FUN_005dca00(Vec3* pos, int flag);
};



bool __thiscall Grid::FUN_005dca00(Vec3* pos, int flag) {
    char buf[0x384];
    int coord[3];
    Lookup(pos, 0);
    ComputeCoord((Vec3*)coord, (Vec3*)coord, 0, 1);
    World* w = ((Game*)g_game)->wh->w;
    short idx = m_20[coord[0]];
    char* cell = (char*)w->cells + (int)idx * 0x384;
    if (!((CellSlot*)(cell + (coord[1] * 7) * 8))->fn_5fd010(coord[2], 0xff3, g_tagStr)) {
        return false;
    }
    int cur = -1;
    for (int i = 0; i < m_18; ++i) {
        for (int j = 0; j < m_1c; ++j) {
            for (int k = 0; k < m_14; ++k) {
                ++cur;
                float basePos[3];
                w->objs[m_0].fn_522930(buf, basePos);
                Vec3 p;
                p.x = (float)((double)k * (double)m_c * g_half + (double)basePos[0]);
                p.y = (float)((double)i * (double)m_8 + (double)basePos[1]);
                p.z = (float)((double)j * (double)m_c * g_half + (double)basePos[2]);
                Lookup(&p, 0);
                if (m_20[cur] != -1) {
                    Helper5d1 h(&w->cells[m_20[cur]]);
                    int tmp = cur;
                    h.Apply(&p, (Vec3*)coord, &tmp, flag);
                    w->ReleaseIdx(m_20[cur]);
                    m_20[cur] = (short)w->AllocFromBuf(&h);
                }
            }
        }
    }
    return true;
}
