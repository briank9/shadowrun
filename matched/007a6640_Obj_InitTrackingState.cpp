// STATUS: 76.9% store order of f94/f98 and where -1 is loaded differ; original keeps param in esi (push esi), ours uses a plain eax copy
struct TrackObj {
    int f0;
    char pad_4[0x8c];
    int f90;
    int f94;
    volatile int f98;
    char pad_9c[0xc];
    int fa8;
    int fac;
    char pad_b0[0x18];
    int fc8;
    void Obj_InitTrackingState(int p);
};

// FUNCTION: 007a6640
void TrackObj::Obj_InitTrackingState(int p) {
    int pp = p;
    f0 = 0; f90 = 0; f94 = -1; f98 = pp; fa8 = -1; fac = -1; fc8 = 0;
}
