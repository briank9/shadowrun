// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009adda0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] When wanted, passes a value to the playlist of a container, marks it as changed and updates the container.
// NAME: Wwise::RanSeqCntr_PlaylistChanged

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(int a, bool flag);
};

struct Obj {
    int pad0[0x2b];
    Target* pTarget; // +0xac
    int pad1[0xe];   // +0xb0..+0xe7
    unsigned char bits; // +0xe8

    void Update();
    void OnFlag(int a, bool flag);
};

void Obj::OnFlag(int a, bool flag) {
    Target* t = pTarget;
    if (flag) {
        t->v10(a, flag);
        bits |= 1;
        Update();
    }
}
