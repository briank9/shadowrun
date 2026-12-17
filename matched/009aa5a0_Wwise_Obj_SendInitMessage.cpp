// STATUS: 55.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Msg {
    int type;
    int param;
    int f8;
    int len;
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    unsigned char pad[5];
};
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Send(Msg* m);
    void SendInit(int arg);
};
// FUNCTION: 009aa5a0
void Obj::SendInit(int arg) {
    Msg m;
    m.param = arg;
    m.b10 = 0;
    m.b12 = 0;
    m.f8 = 0;
    m.b11 = 0;
    m.len = 4;
    m.type = 1;
    Send(&m);
}
