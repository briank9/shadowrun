// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Enters the bridge that lets agents of the older kind (objects) work as agents of the newer kind (tables of functions).
// NAME: hkAgent3Bridge_register
// FUNCTION: 00a96790 ?hk_00a96790@@YAXPAUObj@@@Z
struct __declspec(align(16)) Table {
    void* f00;
    void* f04;
    int f08;
    void* f0c;
    void* f10;
    void* f14;
    void* f18;
    void* f1c;
    void* f20;
    int f24;
    void* f28;
    unsigned char f2c;
    unsigned char f2d;
};

struct Obj {
    void RecordContactPair(Table* t, int a, int b);
};

extern "C" void fn_a966b0();
extern "C" void fn_a966d0();
extern "C" void fn_a96690();
extern "C" void fn_a966f0();
extern "C" void fn_a96760();
extern "C" void fn_a965f0();
extern "C" void fn_a96610();
extern "C" void fn_a96640();
extern "C" void fn_a96660();

void hk_00a96790(Obj* o) {
    Table t;
    t.f2d = 0;
    t.f24 = 0;
    t.f08 = 0;
    t.f10 = (void*)fn_a966b0;
    t.f14 = (void*)fn_a966d0;
    t.f0c = (void*)fn_a96690;
    t.f00 = (void*)fn_a966f0;
    t.f28 = (void*)fn_a96760;
    t.f04 = (void*)fn_a965f0;
    t.f18 = (void*)fn_a96610;
    t.f1c = (void*)fn_a96640;
    t.f20 = (void*)fn_a96660;
    t.f2c = 1;
    o->RecordContactPair(&t, -1, -1);
}
