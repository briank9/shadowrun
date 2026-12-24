// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Particles] Creates empty settings of an emitter that leaves a trail of particles, by class number.
// NAME: PixelStorm::Trail::Create
extern "C" char UnlistedVt_f40de4[];
extern int g_unlisted_1942194;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
struct UnlistedBase {
    void ctor_dtor(int x);
};
struct UnlistedObj {
    void* vt;
    char pad_1[0x44];
    int f48, f4c, f50, f54, f58, f5c, f60;
    static UnlistedObj* Create(int tag);
};
// FUNCTION: 006db3b0 ?Create@UnlistedObj@@SAPAU1@H@Z
UnlistedObj* UnlistedObj::Create(int tag) {
    UnlistedObj* p = (UnlistedObj*)DM_Mem_Alloc(0x68, tag);
    if (p != 0) {
        ((UnlistedBase*)p)->ctor_dtor(g_unlisted_1942194);
        p->f48 = 0;
        p->f4c = 0;
        p->f50 = 0;
        p->f54 = 0;
        p->f58 = 0;
        p->f5c = 0;
        p->f60 = 0;
        p->vt = UnlistedVt_f40de4;
        return p;
    }
    return 0;
}
