// STATUS: MATCH
struct Sub {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int);
    void Init();
    void Close(int);
};
struct Obj {
    char pad_0[0x198];
    Sub sub;
    void Fn();
};

// FUNCTION: 0093b990
void Obj::Fn() {
    Sub* s = &sub;
    s->Init();
    s->vf3(0);
    s->Close(0);
}
