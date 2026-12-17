// STATUS: 75.5% (ctor-like thiscall). Param order matches; the original stores flag and word BEFORE the vtable pointer, ours stores the vtable first.
struct ApiObj {
    virtual int Vf0();
    virtual int Vf1();
    virtual int Vf2();
    virtual int Vf3(unsigned int);
};
extern ApiObj* g_api;

struct Thing {
    char pad_4[2];
    unsigned short w6;
    unsigned int r8;
    unsigned char b12;
    virtual void Vf0();
    Thing(unsigned int id, unsigned char flag);
};

// FUNCTION: 00a50d50
Thing::Thing(unsigned int id, unsigned char flag) {
    b12 = flag;
    w6 = 1;
    r8 = g_api->Vf3(id);
}
