// STATUS: PARTIAL (8.8%)
// FUNCTION: 0x006010c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct DrawVertex {
    float x;
    float y;
    float z;
    unsigned int color;
};

struct DebugDrawer {
    void __thiscall draw(const DrawVertex* v) {
        typedef void (__thiscall *Fn)(DebugDrawer*, const DrawVertex*);
        ((Fn)0x005d5d00)(this, v);
    }
};

struct WorldNode {
    int type;
    int slotIdx;
    int pad08;
    int pad0c;
    int pad10;
    float x;
    float y;
    float z;
};

struct SlotInfo {
    unsigned int pad00[3];
    float size;
    float scale;
    unsigned int pad14[11];
};

struct CellMgr {
    unsigned short mask;
    unsigned char pad02[0x26];
    unsigned char levels[16];
};

struct GridOut {
    int a;
    int b;
};

static inline void __cdecl GetCellCoords(int idx, GridOut* outA, int* outB) {
    typedef void (__cdecl *Fn)(int, GridOut*, int*);
    ((Fn)0x005d89e0)(idx, outA, outB);
}

static inline void* GetWorldGroupBase(int group) {
    void* w = *(void**)0x01279d80;
    void* p = *(void**)((char*)w + 0x3c0);
    void* d = *(void**)p;
    return *(void**)((char*)d + group * 8 + 0x30);
}

static const double kHalfScale = 0.5;
static const double kRadScale = 0.5;
static const double kYOffset = 0.1;

extern "C" void __fastcall FUN_006010c0_inner(CellMgr* self, int /*edx*/, const WorldNode* node, DebugDrawer* drawer) {
    int group = (node->type == 1 || node->type == 4 || node->type == 3) ? 1 : 0;
    char* base = (char*)GetWorldGroupBase(group);
    SlotInfo* slot = (SlotInfo*)(base + (node->slotIdx << 6));

    if (self->mask == 0) {
        double d = (double)slot->size * kHalfScale;
        float r = (float)(d * kRadScale);
        float x0 = (float)((double)node->x - (double)r);
        float y0 = (float)((double)node->y + kYOffset);
        float z0 = (float)((double)node->z - (double)r);
        DrawVertex v;
        v.x = x0;
        v.y = y0;
        v.z = z0;
        v.color = 0xffcc1a1a;
        drawer->draw(&v);

        float z1 = (float)((double)node->z + d + (double)r);
        v.z = z1;
        drawer->draw(&v);
        drawer->draw(&v);

        float x1 = (float)((double)node->x + d + (double)r);
        v.x = x1;
        v.z = z1;
        drawer->draw(&v);
        drawer->draw(&v);

        v.x = x1;
        v.z = z0;
        drawer->draw(&v);
        drawer->draw(&v);

        v.x = x0;
        drawer->draw(&v);
        return;
    }

    for (int i = 0; i < 16; ++i) {
        if (self->mask & (1 << i)) {
            continue;
        }
        GridOut outA;
        int outB;
        float sz = slot->size;
        GetCellCoords(i, &outA, &outB);

        float cx = (float)((double)node->x + (double)(float)((double)(float)outA.b * (double)sz));
        float cz = (float)((double)node->z + (double)(float)((double)(float)outB * (double)sz));
        float cy = (float)((double)(float)((double)(self->levels[i] & 0x7f) * (double)slot->scale)
                           - (double)(float)((double)(self->levels[0] & 0x7f) * (double)slot->scale)
                           + kYOffset + (double)node->y);
        float r = (float)((double)sz * kHalfScale * kRadScale);

        float x0 = (float)((double)cx - (double)r);
        float z0 = (float)((double)cz - (double)r);
        DrawVertex v;
        v.x = x0;
        v.y = cy;
        v.z = z0;
        v.color = 0xffcc334d;
        drawer->draw(&v);

        float z1 = (float)((double)r + (double)cz);
        v.z = z1;
        drawer->draw(&v);
        drawer->draw(&v);

        float x1 = (float)((double)r + (double)cx);
        v.x = x1;
        v.z = z1;
        drawer->draw(&v);
        drawer->draw(&v);

        v.x = x1;
        v.z = z0;
        drawer->draw(&v);
        drawer->draw(&v);

        v.x = x0;
        drawer->draw(&v);
    }
}
