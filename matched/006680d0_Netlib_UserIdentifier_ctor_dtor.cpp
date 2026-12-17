// STATUS: 95.7% handle/b store order (b before handle; orig handle then b into edx); lea edx vs eax for Add
struct UserId { unsigned lo; unsigned hi; };
struct PadBase { int pad[0x12]; };
struct Peer : PadBase, UserId {};
struct Prop {
    int id;
    int pad4;
    char type;
    char pad9[7];
    union { int i; double d; } v;
};
struct PayloadBase {
    char flag;
    int buf[0x10];
    UserId uid;
    int handle;
    int count;
    int pad58[2];
    PayloadBase() {}
    virtual void f0();
};
struct Payload : PayloadBase {
    Prop props[4];
    Payload() {}
};
struct Msg {
    int key;
    int handle;
    Payload p;
};
struct MonikerList { void Add(Msg* m); };
struct Owner {
    char pad_0[0x28];
    int key;
    int pad_2c;
    MonikerList list;
    void Send(Peer* peer, int a, int b);
};
__forceinline void FillRest(Owner* self, Msg& m, Peer* peer, int a, int b) {
    m.handle = 0xffff0000;
    UserId* u = peer;
    m.p.uid = *u;
    m.p.props[0].type = 1;
    m.p.props[1].type = 1;
    m.p.props[0].v.i = b;
    m.p.handle = 0xffff0000;
    m.p.props[2].type = 3;
    m.p.props[3].type = 3;
    m.p.props[2].v.d = 3.0;
    m.p.flag = 0;
    m.p.count = 4;
    m.p.props[0].id = 0x1000800a;
    m.p.props[1].id = 0x1000800b;
    m.p.props[1].v.i = a;
    m.p.props[2].id = 0x3000800e;
    m.p.props[3].id = 0x3000800f;
    m.p.props[3].v.d = 0.025;
    self->list.Add(&m);
}
// FUNCTION: 006680d0
void Owner::Send(Peer* peer, int a, int b)
{
    Msg m;
    m.key = key;
    FillRest(this, m, peer, a, b);
}
