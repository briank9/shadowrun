// FUNCTION: 0x0041a480
// FLAGS: /O2 /Ob1 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct Sub {
    int a;
    int b;
    int c;
    int d;
};

struct Msg {
    int f0;
    int type;
    int hdr;
    int f0c;
    void* data;
};

struct Base {
    virtual void vf00();
    virtual void vf01(Msg* m);
};

struct CPrivateMatchXboxLive : public Base {
    virtual void vf02(void* d, int* hdr); // +0x08
    virtual void vf03(int b, int d, int* hdr); // +0x0c
    virtual void vf04(int b, int d, int* hdr); // +0x10
    virtual void vf05(int b, int d, int* hdr); // +0x14
    virtual void vf06(int v, int* hdr); // +0x18
    virtual void vf07(void* d, int* hdr); // +0x1c
    virtual void vf08(void* d, int* hdr); // +0x20
    virtual void vf09(void* d, int* hdr); // +0x24
    virtual void vf0a(int b, int d, int* hdr); // +0x28
    virtual void vf0b(int b, int d, int* hdr); // +0x2c
    virtual void vf0c(void* d, int* hdr); // +0x30
    virtual void vf0d(void* d, int* hdr); // +0x34
    virtual void vf0e(void* d, int* hdr); // +0x38
    virtual void vf0f(int v, int* hdr); // +0x3c
    virtual void vf10(Msg* m); // +0x40
    void Dispatch(Msg* m);
};

void CPrivateMatchXboxLive::Dispatch(Msg* m) {
    if (m->type == 0x13) {
        vf02(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x0e) {
        Sub* s = (Sub*)m->data;
        if (s->a == 2) {
            vf04(s->b, s->d, &m->hdr);
            return;
        }
    }
    if (m->type == 0x0e) {
        Sub* s = (Sub*)m->data;
        if (s->a == 3) {
            vf05(s->b, s->d, &m->hdr);
            return;
        }
    }
    if (m->type == 0x1a) {
        vf06(*(int*)m->data, &m->hdr);
        return;
    }
    if (m->type == 0) {
        vf07(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x27) {
        vf08(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x7e6) {
        vf09(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x0e) {
        Sub* s = (Sub*)m->data;
        if (s->a == 4) {
            vf0a(s->b, s->d, &m->hdr);
            return;
        }
    }
    if (m->type == 0x0e) {
        Sub* s = (Sub*)m->data;
        if (s->a == 0xb) {
            vf0b(s->b, s->d, &m->hdr);
            return;
        }
    }
    if (m->type == 0x0e) {
        Sub* s = (Sub*)m->data;
        if (s->a == 1) {
            vf03(s->b, s->d, &m->hdr);
            return;
        }
    }
    if (m->type == 0x7ec) {
        vf0c(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x1e) {
        vf0d(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x0b) {
        vf0e(m->data, &m->hdr);
        return;
    }
    if (m->type == 0x0f) {
        vf0f(*(int*)m->data, &m->hdr);
        return;
    }
    if (m->type == 0x802) {
        vf10(m);
        return;
    }
    Base::vf01(m);
}
