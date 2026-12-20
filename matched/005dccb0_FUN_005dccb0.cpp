// STATUS: 15.1% (NOFILE -> 15.1%) Real full translation of resize + triple loop + 7 helper calls + SSE2 double promotion (6 compiled versions).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void* operator new[](unsigned int, void*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap_11e86d8;
extern void* g_tag_1279c10;

struct Vec3 {
    float x, y, z;
    Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
    void InitTmp_5e6e40();
};
struct NodeArr {
    Vec3 a;
    Vec3 arr[16];
    void AddPoint(const Vec3& p); // 0x5e87a0
};
struct CellElem {
    char pad[0x384];
    int CheckCell_5e7760(int mask, int* arg);
};
struct RefElem {
    char pad[0x74];
    void GetBasePos_522930(Vec3* out1, Vec3* out2);
};
struct SubWorld {
    char pad0[0x18];
    CellElem* arr18;
    char pad1c[0xf8 - 0x1c];
    RefElem* arrF8;
    short Resolve_5956c0(NodeArr* arr);
};
struct WorldWrap { SubWorld* p; };
struct GameGlobal {
    char pad0[0x3c0];
    WorldWrap* world;
};
extern GameGlobal* g_game_1279d80;
extern int g_arg_1279e9c;

struct GridBuilder {
    int id;                 // +0x00
    int pad4;
    float scaleY;           // +0x08
    float scaleXZ;          // +0x0c
    int pad10;
    int dimX;               // +0x14
    int dimY;               // +0x18
    int dimZ;               // +0x1c
    short* indices;         // +0x20
    int pad24;
    short* outData;         // +0x28
    int outCount;           // +0x2c

    int Query_5db8f0(const Vec3* p, Vec3* tmp, int zero);
    bool Build();
};

// FUNCTION: 0x005dccb0
bool GridBuilder::Build() {
    int total = dimY * dimX * dimZ;
    if (total != outCount) {
        if (total > 0) {
            short* buf = new (g_tag_1279c10) short[total];
            if (outData) {
                int copyCount = (total < outCount) ? total : outCount;
                for (int i = copyCount - 1; i >= 0; --i)
                    buf[i] = outData[i];
                Mem_FreeOrRelease(outData, g_heap_11e86d8);
            }
            outData = buf;
        } else {
            Mem_FreeOrRelease(outData, g_heap_11e86d8);
            outData = 0;
        }
        outCount = total;
    }

    int outIdx = 0;
    int srcIdx = -1;
    for (int y = 0; y < dimY; ++y) {
        for (int z = 0; z < dimZ; ++z) {
            for (int x = 0; x < dimX; ++x) {
                int idx = indices[++srcIdx];
                if (idx != -1) {
                    SubWorld* sw = g_game_1279d80->world->p;
                    int r = sw->arr18[idx].CheckCell_5e7760(0xff3, &g_arg_1279e9c);
                    if (r != -1) {
                        NodeArr nodes;
                        Vec3 basePos, dummy;
                        g_game_1279d80->world->p->arrF8[id].GetBasePos_522930(&basePos, &dummy);
                        Vec3 p;
                        p.x = (float)((double)x * (double)scaleXZ * 0.5 + (double)basePos.x);
                        p.y = (float)((double)y * (double)scaleY + (double)basePos.y);
                        p.z = (float)((double)z * (double)scaleXZ * 0.5 + (double)basePos.z);
                        Vec3 tmp;
                        tmp.InitTmp_5e6e40();
                        Query_5db8f0(&p, &tmp, 0);
                        nodes.AddPoint(tmp);
                        outData[outIdx] = g_game_1279d80->world->p->Resolve_5956c0(&nodes);
                        ++outIdx;
                        continue;
                    }
                }
                outData[outIdx] = -1;
                ++outIdx;
            }
        }
    }
    return true;
}
