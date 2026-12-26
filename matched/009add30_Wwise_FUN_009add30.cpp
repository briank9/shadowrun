// STATUS: MATCH
// ADDRESS: 0x009add30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a value to the playlist of a container (virtual function 6) and updates the container.
// NAME: Wwise::RanSeqCntr_CallPlaylist06

struct IObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int x);
};

struct S_009add30 {
    unsigned char pad[0xac];
    IObj* obj;
    void notify();
    int Wwise_FUN_009add30(int x);
};

// FUNCTION: 0x009add30
int S_009add30::Wwise_FUN_009add30(int x) {
    obj->v6(x);
    notify();
    return 1;
}
