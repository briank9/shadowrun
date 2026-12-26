// STATUS: MATCH
// Wwise::Obj_StopIfActiveAndRelease
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the playlist of a random or sequence container, when it has entries, and forgets the state of playback.
// NAME: Wwise::RanSeqCntr_ClearPlaylist

struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int IsActive();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Stop();
};

struct Obj {
    unsigned char pad0[0xac];
    Sub* sub;
    unsigned char pad1[0xe8 - 0xb0];
    unsigned char active : 1;

    void Cleanup_009ad9f0();
    int StopIfActive();
};

// FUNCTION: 009add60
int Obj::StopIfActive() {
    if (sub->IsActive()) {
        sub->Stop();
        active = 0;
        Cleanup_009ad9f0();
    }
    return 1;
}
