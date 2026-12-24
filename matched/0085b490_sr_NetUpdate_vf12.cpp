// STATUS: MATCH
// DOES: [Network] Probably: takes a snapshot of the present state of the object, which is then sent.
// NAME: sr::NetUpdate::TakeSnapshot
namespace sr {
struct Buffer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void Flush();
    void Set(void*, void*, int);
};
struct NetUpdate {
#define SLOTS10(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3(); virtual void v##n##4(); virtual void v##n##5(); virtual void v##n##6(); virtual void v##n##7(); virtual void v##n##8(); virtual void v##n##9();
    SLOTS10(0)
#undef SLOTS10
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual unsigned Value();
    virtual void v18();
    virtual int Index();
    virtual char* Data();
    char pad[0x60];
    unsigned value;
    char more[0x130];
    Buffer buf;
    char end[0x34];
    int index;
    void vf12();
};
// FUNCTION: 0085b490
void NetUpdate::vf12() {
    index = Index();
    value = Value();
    char* p = Data();
    if ((unsigned)p > 0) {
        buf.Set(p, p + 0x10, 0);
        buf.Flush();
    }
}
}
