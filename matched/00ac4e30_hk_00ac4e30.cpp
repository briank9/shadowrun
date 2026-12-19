// FUNCTION: 00ac4e30
// FLAGS: /O2 /Gy /GS-

#include <intrin.h>

extern unsigned long g_tlsSlot; // 0x195b8f8
extern void* (__stdcall *g_TlsGetValue)(unsigned long); // 0x198b184

struct hkMonitorStream_ac4e30 {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityEnd;
};

static __forceinline void hkMonitorBegin(const char* name) {
    hkMonitorStream_ac4e30* s = (hkMonitorStream_ac4e30*)g_TlsGetValue(g_tlsSlot);
    if (s->m_end < s->m_capacityEnd) {
        *(const char**)(s->m_end) = name;
        *(unsigned int*)(s->m_end + 4) = (unsigned int)__rdtsc();
        s->m_end += 12;
    }
}

static __forceinline void hkMonitorBegin2(const char* name, const char* type) {
    hkMonitorStream_ac4e30* s = (hkMonitorStream_ac4e30*)g_TlsGetValue(g_tlsSlot);
    if (s->m_end < s->m_capacityEnd) {
        *(const char**)(s->m_end) = name;
        *(const char**)(s->m_end + 12) = type;
        *(unsigned int*)(s->m_end + 4) = (unsigned int)__rdtsc();
        s->m_end += 16;
    }
}

struct hkVec4_ac4e30 {
    float x, y, z, w;
};

struct hkStepInfo_ac4e30 {
    int f00;
    int f04;
    float f08;
    float f0c;
};

struct hkEntityGroup_ac4e30 {
    char pad0[0xcd];
    unsigned char bcd;
};

struct hkIsland_ac4e30 {
    char pad0[0xc];
    int i0c;
    char pad10[0x8];
    hkEntityGroup_ac4e30* p18;
    char pad1c[0xc];
    int flags28;
    char pad2c[0x20];
    int i4c;
    int i50;
};

struct hkWorld_ac4e30 {
    char pad0[0x10];
    hkVec4_ac4e30 gravity; // +0x10
    char pad20[0x8];
    hkIsland_ac4e30** m_islands; // +0x28
    int m_numIslands;            // +0x2c
    char pad30[0x4c];
    int i7c;                     // +0x7c
    int i80;                     // +0x80
    int i84;                     // +0x84
    unsigned char b88;           // +0x88
    char pad89[0xc3];
    int i14c;                    // +0x14c
    char pad150[0x14];
    int i164;                    // +0x164
    char pad168[0x28];
    hkStepInfo_ac4e30 m_stepInfo;// +0x190
    char pad1a0[0x10];
    hkVec4_ac4e30 scaledGrav1;   // +0x1b0
    hkVec4_ac4e30 scaledGrav2;   // +0x1c0
    char pad1d0[0xf4];
    float f2c4;                  // +0x2c4
    float f2c8;                  // +0x2c8
    int i2cc;                    // +0x2cc
    char pad2d0[0x8];
    float f2d8;                  // +0x2d8
    unsigned char pad2dc;
    unsigned char b2dd;          // +0x2dd
    unsigned char b2de;          // +0x2de
    unsigned char b2df;          // +0x2df
};

struct hkSimContext_ac4e30 {
    char pad0[0x50];
    void init(void* worldSub, const hkStepInfo_ac4e30* stepInfo);
};

void __cdecl hk_00bf33b0();
void __cdecl hk_00ace730(hkWorld_ac4e30* w);
void __cdecl hk_00aa4650();
int __cdecl hk_00ad60d0(void* a, void* b, void* c, int i4c, int i50, int flag);
int __cdecl hk_00ad43a0(void* a, void* b, hkSimContext_ac4e30* ctx, hkIsland_ac4e30* island, int i4c, int i50);
void __cdecl hk_00acda00(hkEntityGroup_ac4e30* grp, hkIsland_ac4e30* island);
void __cdecl hk_00accc40(hkWorld_ac4e30* w, hkIsland_ac4e30* island, const hkStepInfo_ac4e30* stepInfo);
void __cdecl hk_00accba0(hkWorld_ac4e30* w, const hkStepInfo_ac4e30* stepInfo);

struct hkWorldStep_ac4e30 {
    char pad0[0x8];
    hkWorld_ac4e30* m_world;
    void collide();
    void step(const hkStepInfo_ac4e30* stepInfo);
};

void hkWorldStep_ac4e30::step(const hkStepInfo_ac4e30* stepInfo) {
    hkMonitorBegin2("TtStep", "StWorld");

    hkWorld_ac4e30* w = m_world;
    w->m_stepInfo = *stepInfo;
    w->f2c4 = w->f2d8 * stepInfo->f08;
    w->f2c8 = (float)w->i2cc * stepInfo->f0c;

    float s1 = w->f2c4;
    w->scaledGrav1.x = w->gravity.x * s1;
    w->scaledGrav1.y = w->gravity.y * s1;
    w->scaledGrav1.z = w->gravity.z * s1;
    w->scaledGrav1.w = w->gravity.w * s1;

    float s2 = stepInfo->f08;
    w->scaledGrav2.x = w->gravity.x * s2;
    w->scaledGrav2.y = w->gravity.y * s2;
    w->scaledGrav2.z = w->gravity.z * s2;
    w->scaledGrav2.w = w->gravity.w * s2;

    hk_00bf33b0();
    hk_00ace730(m_world);
    m_world->i80 += 1;
    m_world->i84 -= 1;

    hkMonitorBegin("StCollide");
    collide();
    m_world->i84 += 1;
    m_world->i80 -= 1;
    if (m_world->i80 == 0 && m_world->i7c != 0 && m_world->b88 == 0) {
        hk_00aa4650();
    }
    m_world->i80 += 1;
    w = m_world;
    w->b2df += 1;
    unsigned char c = w->b2df;
    if (((c - 4) & 7) == 0) {
        w->b2dd ^= 1;
    }
    if ((c & 7) == 0) {
        w->b2dd ^= 2;
    }
    if ((c & 0xf) == 0) {
        w->b2de = 1 - w->b2de;
        w->b2df = 0;
    }

    hkSimContext_ac4e30 ctx;
    ctx.init(&m_world->scaledGrav1 - 1, stepInfo);

    hkMonitorBegin("StSolve");
    for (int i = m_world->m_numIslands - 1; i >= 0; --i) {
        hkIsland_ac4e30* island = m_world->m_islands[i];
        hkStepInfo_ac4e30* si = &m_world->m_stepInfo;
        int res;
        if (island->i0c == 0) {
            hkMonitorBegin("StSolveFixed");
            res = hk_00ad60d0(&si[1], si, &si[3], island->i4c, island->i50, 0xa0);
            hkMonitorBegin("Et");
        } else {
            res = hk_00ad43a0(si, &si[1], &ctx, island, island->i4c, island->i50);
        }
        if (res > 5 && (island->flags28 & 0xc) != 0 && island->p18->bcd != 0) {
            hk_00acda00(island->p18, island);
        }
        if (m_world->i164 != 0) {
            hkMonitorBegin("StPost");
            hk_00accc40(m_world, island, stepInfo);
        }
    }

    m_world->i80 -= 1;
    if (m_world->i80 == 0 && m_world->i7c != 0 && m_world->b88 == 0) {
        hk_00aa4650();
    }
    if (m_world->i14c != 0) {
        hkMonitorBegin("StFinish");
        hk_00accba0(m_world, stepInfo);
        hkMonitorBegin("Et");
    }
    hkMonitorBegin("EtEnd");
}
