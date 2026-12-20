// FUNCTION: 0x00a9a3c0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: 26.2%

struct Prop {
    Prop(void* a, void* b, const char* name);
    Prop* Find(const char* name, short* out);
    Prop* GetA();
    Prop* GetB();
    short* GetShort(int idx);
    unsigned char* GetByte(int idx);
};

struct Holder {
    void* a;
    void* b;
};

static short g_cached = -1;

void __cdecl Havok_SetFreeRotationAxis(Holder* h, unsigned char val) {
    if (g_cached == -1) {
        short tmp;
        Prop p(h->a, h->b, "free");
        p.Find("axis", &tmp)->GetA()->GetB();
        g_cached = tmp;
    }
    Prop p1(h->a, h->b, "free");
    *p1.GetShort(0) = g_cached;
    Prop p2(h->a, h->b, "rot");
    *p2.GetByte(0) = val;
}
