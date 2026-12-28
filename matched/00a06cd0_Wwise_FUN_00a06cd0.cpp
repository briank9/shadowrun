// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over the settings of the room reverb effect from a block, under the lock; returns 0x1f without one.
// NAME: Wwise::RoomReverbParams_SetBlock_00a06cd0
struct Param {
    int a;
    int b;
    int c;
    int d;
};

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    char pad_4[0x18];
    int f1c;
    int f20;
    int f24;
    int f28;
    int Set(const Param* p, int n);
};

// FUNCTION: 00a06cd0
int Obj::Set(const Param* p, int n) {
    if (!p) return 31;
    v5();
    f1c = p->a;
    const int* q = &p->b;
    f20 = q[0];
    q++;
    f24 = q[0];
    f28 = q[1];
    v6();
    return 1;
}
