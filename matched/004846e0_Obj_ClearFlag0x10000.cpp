// FUNCTION: 004846e0
struct Inner {
    void Remove(void* p);
};
struct Param {
    unsigned char pad[0x2c];
    Inner* inner;
    unsigned int flags;
};
struct Obj {
    void ClearFlag(Param* p);
};
void Obj::ClearFlag(Param* p) {
    p->inner->Remove(this);
    p->flags &= ~0x10000u;
}
