// STATUS: 18.7%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Slot {
    int f0;
    int f4;
    int target;
    int fc;
    int f10;
    int f14;
};
struct Obj {
    char pad_0[0x14];
    Slot* begin;
    Slot* end;
    int f1c;
    int active;
    void Remove(Obj* self);
    void Attach(Obj* self);
    // FUNCTION: 009c0f60
    void SetActive(int val);
};
void Obj::SetActive(int val) {
    if (active) {
        for (Slot* s = begin; s != end; ++s) {
            if (s->target) {
                Remove(this);
                s->target = 0;
            }
        }
    }
    active = val;
    if (val) {
        for (Slot* s = begin; s != end; ++s) {
            Attach(this);
        }
    }
}
