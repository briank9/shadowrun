// STATUS: MATCH
// DOES: [Network] Asks the host of a found match again every 0.1 seconds, ten times at most.
// NAME: Netlib::CMessageBasedQosProber::Update
#pragma pack(push, 4)
struct Stamp {
    unsigned __int64 time;
    bool invalid() const { return time == 0x8000000000000000ui64; }
};
void getTime(Stamp*);
struct CMessageBasedQosProber {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void vf06();
    char pad[0x70 - 4];
    Stamp last;
    void* target;
    int attempts;
    bool active;
    bool done;
    bool pending() const { return !done; }
    void vf07();
};
#pragma pack(pop)

// FUNCTION: 00655960
void CMessageBasedQosProber::vf07() {
    bool run = false;
    if (target)
        run = !done;
    if (run) {
        Stamp now;
        getTime(&now);
        unsigned elapsed = 0;
        if (!last.invalid())
            elapsed = (unsigned)(now.time - last.time);
        if (last.invalid() || elapsed > 100) {
            ++attempts;
            if (attempts < 10)
                vf06();
            else {
                done = true;
                active = false;
            }
        }
    }
}
