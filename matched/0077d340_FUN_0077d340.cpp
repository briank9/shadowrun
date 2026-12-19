// FUNCTION: 0x0077d340
// NAME: FUN_0077d340
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Inner {
    void* vtbl;
    unsigned int data[16];
    unsigned int tail[2];
};
struct Outer {
    float val;
    int pad;
    Inner inner;
    Outer* copyFrom(const Outer* o);
};
Outer* Outer::copyFrom(const Outer* o) {
    val = o->val;
    const Inner* pi = o ? &o->inner : 0;
    inner.tail[0] = pi->tail[0];
    inner.tail[1] = pi->tail[1];
    inner.vtbl = (void*)0x00f0afd4;
    for (int i = 0; i < 16; ++i) inner.data[i] = pi->data[i];
    inner.vtbl = (void*)0x00f0b568;
    return this;
}
