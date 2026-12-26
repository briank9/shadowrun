// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the end of a contact at a time within the step.
// NAME: hkSimpleConstraintContactMgr_removeToi
struct hkConstraintEvent {
    unsigned short type;
    unsigned short pad02;
    void* unused;
    void* bodyA;
    void* bodyB;
    int pad10;
    void* mgr;
    void* data;
};

extern "C" void __cdecl hk_00acc8c0(void* world, hkConstraintEvent* e);
extern "C" void __cdecl hk_00acc380(void* body, hkConstraintEvent* e);

static inline char* getBody(char* c) {
    if (*(char*)(c + 0x18) == 1) {
        return c + *(signed char*)(c + 0x10);
    }
    return 0;
}

struct hkSimpleConstraintContactMgr {
    void vf07(char* a, char* b, void* data, void* unused);
};

// FUNCTION: 00acb250
void hkSimpleConstraintContactMgr::vf07(char* a, char* b, void* data, void* unused) {
    char* ba = getBody(a);
    char* bb = getBody(b);
    void* w = *(void**)(ba + 8);
    hkConstraintEvent e;
    e.unused = unused;
    e.mgr = this;
    e.type = 0xffff;
    e.bodyA = ba;
    e.bodyB = bb;
    e.data = data;
    hk_00acc8c0(w, &e);
    if (*(short*)(ba + 0x1d4) != 0) {
        hk_00acc380(ba, &e);
    }
    if (*(short*)(bb + 0x1d4) != 0) {
        hk_00acc380(bb, &e);
    }
}
