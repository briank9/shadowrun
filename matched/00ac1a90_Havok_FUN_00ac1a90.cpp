// STATUS: 30.9% Release shape; this kept in ecx in the original, ours moves it to eax
// FUNCTION: 00ac1a90 ?Release@Holder@@QAEXXZ
struct Holder;
struct Obj { virtual void Free(int); };
struct Owner {
    char pad[0x80];
    int flag;
    void Drop(void* arg);
};
struct Holder {
    Obj* first;
    unsigned short m4;
    unsigned short m6;
    Owner* owner;
    void Release();
};
struct Tag { unsigned char c; unsigned char x1; unsigned short x2; Holder* p; };
void Holder::Release() {
    Owner* o = owner;
    if (o && o->flag) {
        Tag t;
        t.p = this;
        t.c = 0x1e;
        o->Drop(&t);
        return;
    }
    if (m4 != 0) {
        m6 = m6 - 1;
        if (m6 == 0) first->Free(1);
    }
}
typedef void (Holder::*PFR)();
PFR U_rel() { return &Holder::Release; }
