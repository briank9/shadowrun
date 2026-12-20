// STATUS: 9.0% partial (improved from 0.0% placeholder; sphere shape + getPenetrations + body filter + anim slerp loop)
// FUNCTION: 00507960
// FLAGS: /O2 /Gy /EHsc /GS- /arch:SSE2
struct C507_Vec4 { float x, y, z, w; };
struct C507_Xform {
    float m[16];
};
struct C507_Bounds {
    char pad00[0x50];
    float halfX;
    float halfY;
};
struct C507_OutVec {
    void* begin;
    void* end;
    void* cap;
    void __thiscall insertZero(int idx, int a, int b, int c);
};
struct C507_CdBody {
    int entity;
    int pad04;
    void* m_shape;
    int pad0c;
    signed char m_offset;
    char pad11[7];
    char m_type;
};
struct C507_Collector {
    void* vtbl;
    char m_flag;
    char pad05[3];
    C507_CdBody** m_data;
    int m_size;
    int m_cap;
    char m_inline[264];
    C507_Collector();
    ~C507_Collector();
};
struct C507_Query {
    void* m_shape;
    int m_04;
    void* m_xf;
    int m_0c;
    char m_10, m_11;
    short m_12;
    int m_14;
    char m_18, m_19;
    char pad1a[2];
    int m_1c;
};
struct C507_World {
    char pad00[0x08];
    struct { char pad00[0x10]; float time; }* m_clock;
    char pad0c[0x5c];
    void* m_hkWorld;
    void __thiscall getPenetrations(C507_Query* q, void* hkWorld, C507_Collector* col);
};
struct C507_Game {
    char pad00[0x130];
    char m_lock[0x24];
    C507_World* m_world;
};
extern C507_Game* g_game_12790c4;

extern "C" {
    void __cdecl SphereShape_ctor(void* s, float r);
    void __cdecl Struct_CopyWithZeroTail(void* dst, const void* src);
    void __cdecl Sync_WaitCountZero(void* lock);
    void __cdecl Sync_Release(void* lock);
    void __cdecl Thunk_AnimSlerp(void* obj, float t, void* outMat);
    void __cdecl Mat4_Copy(void* dst, void* src);
    char __cdecl hk_00507630(void* self, int ent, void* mat, C507_Vec4* rad, int iters);
}

struct hkAllCdBodyPairCollector {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual bool __thiscall filter(C507_CdBody* body);

    bool __thiscall ctor_dtor(C507_Bounds* b, float scale, const void* xf, C507_OutVec* out);
};

bool __thiscall hkAllCdBodyPairCollector::ctor_dtor(C507_Bounds* b, float scale, const void* xf, C507_OutVec* out) {
    C507_World* world = g_game_12790c4->m_world;
    float s0 = b->halfY * scale;
    float s1 = b->halfX * scale;
    float r = (s0 > s1) ? s0 : s1;
    r = (float)(r * 0.71);
    char sphere[0x30];
    SphereShape_ctor(sphere, r);
    char xfCopy[0x40];
    Struct_CopyWithZeroTail(xfCopy, xf);
    int iters = (int)(r * 250.0) * 3;
    if ((unsigned int)iters < 30) iters = 30;
    else if ((unsigned int)iters > 3000) iters = 3000;

    C507_Query q;
    q.m_shape = sphere;
    q.m_04 = -1;
    q.m_xf = xfCopy;
    q.m_0c = 0;
    q.m_10 = 0; q.m_11 = 0; q.m_12 = 0;
    q.m_14 = 0;
    q.m_18 = 0; q.m_19 = (char)0xec;
    q.m_1c = 0;

    Sync_WaitCountZero(g_game_12790c4->m_lock);
    C507_Collector col;
    world->getPenetrations(&q, world->m_hkWorld, &col);
    C507_Vec4 rad = { r, r, r, r };
    int lastEnt = 0;
    for (int i = 0; i < col.m_size; ++i) {
        C507_CdBody* body = col.m_data[i * 2];
        if (!filter(body)) continue;
        char mat[0x48];
        if (body->m_type == 1 && (char*)body + body->m_offset != 0) {
            float t = g_game_12790c4->m_world->m_clock->time;
            Thunk_AnimSlerp((char*)body + body->m_offset + 0xa0, t, mat);
        } else {
            Mat4_Copy(mat, body->m_shape);
        }
        int ent = body->entity;
        if (ent != lastEnt) {
            lastEnt = ent;
            if (!hk_00507630(this, ent, mat, &rad, iters)) {
                out->insertZero(0, 0, 0, 0);
                break;
            }
        }
    }
    int count = 0;
    if (out->begin) {
        count = ((char*)out->end - (char*)out->begin) / 12;
    }
    Sync_Release(g_game_12790c4->m_lock);
    return count != 0;
}
