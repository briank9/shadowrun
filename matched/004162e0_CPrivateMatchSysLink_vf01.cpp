// FUNCTION: 0x004162e0
// STATUS: PARTIAL 17.7%
// FLAGS: /O2 /Ob1 /Oi /Ot /Oy /Gy /EHsc

struct MsgSub {
    int kind;     // +0x00
    int a;        // +0x04
    int pad;      // +0x08
    int b;        // +0x0c
};

struct Msg {
    int pad;      // +0x00
    int id;       // +0x04
    int ctx;      // +0x08
    int pad2;     // +0x0c
    void* data;   // +0x10
};

class CPrivateMatchBase {
public:
    virtual void vf0();
    virtual void vf01(Msg* m); // 0x0040aa30
};

class CPrivateMatchSysLink : public CPrivateMatchBase {
public:
    virtual void vf0();
    virtual void vf01(Msg* m);
    virtual void on13(void* data, void* ctx);               // +0x08
    virtual void on0E_1(int a, int b, void* ctx);           // +0x0c
    virtual void on0E_2(int a, int b, void* ctx);           // +0x10
    virtual void on0E_3(int a, int b, void* ctx);           // +0x14
    virtual void on1A(int val, void* ctx);                  // +0x18
    virtual void on00(void* data, void* ctx);               // +0x1c
    virtual void on27(void* data, void* ctx);               // +0x20
    virtual void on7E6(void* data, void* ctx);              // +0x24
    virtual void on0E_4(int a, int b, void* ctx);           // +0x28
    virtual void on0E_B(int a, int b, void* ctx);           // +0x2c
    virtual void on7EC(void* data, void* ctx);              // +0x30
    virtual void on1E(void* data, void* ctx);               // +0x34
    virtual void on0B(void* data, void* ctx);               // +0x38
    virtual void on0F(int val, void* ctx);                  // +0x3c
    virtual void on802(Msg* m);                             // +0x40
};

void CPrivateMatchSysLink::vf01(Msg* m) {
    if (m->id == 0x13) {
        on13(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x0e && ((MsgSub*)m->data)->kind == 2) {
        on0E_2(((MsgSub*)m->data)->a, ((MsgSub*)m->data)->b, &m->ctx);
        return;
    }
    if (m->id == 0x0e && ((MsgSub*)m->data)->kind == 3) {
        on0E_3(((MsgSub*)m->data)->a, ((MsgSub*)m->data)->b, &m->ctx);
        return;
    }
    if (m->id == 0x1a) {
        on1A(*(int*)m->data, &m->ctx);
        return;
    }
    if (m->id == 0) {
        on00(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x27) {
        on27(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x7e6) {
        on7E6(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x0e && ((MsgSub*)m->data)->kind == 4) {
        on0E_4(((MsgSub*)m->data)->a, ((MsgSub*)m->data)->b, &m->ctx);
        return;
    }
    if (m->id == 0x0e && ((MsgSub*)m->data)->kind == 0xb) {
        on0E_B(((MsgSub*)m->data)->a, ((MsgSub*)m->data)->b, &m->ctx);
        return;
    }
    if (m->id == 0x0e && ((MsgSub*)m->data)->kind == 1) {
        on0E_1(((MsgSub*)m->data)->a, ((MsgSub*)m->data)->b, &m->ctx);
        return;
    }
    if (m->id == 0x7ec) {
        on7EC(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x1e) {
        on1E(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x0b) {
        on0B(m->data, &m->ctx);
        return;
    }
    if (m->id == 0x0f) {
        on0F(*(int*)m->data, &m->ctx);
        return;
    }
    if (m->id == 0x802) {
        on802(m);
        return;
    }
    CPrivateMatchBase::vf01(m);
}
