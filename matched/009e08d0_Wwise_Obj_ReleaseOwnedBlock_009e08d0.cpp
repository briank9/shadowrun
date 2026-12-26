// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the memory of the delay effect and the effect itself.
// NAME: Wwise::Delay_Term
struct Alloc {
    virtual void v0();
    virtual void Free(void* p);
};
struct Obj {
    char pad[0x10];
    void* owned;
    virtual void v0();
    int Destroy(Alloc* alloc);
    ~Obj() {}
};
// FUNCTION: 009e08d0
int Obj::Destroy(Alloc* alloc) {
    if (owned != 0) {
        alloc->Free(owned);
        owned = 0;
    }
    this->~Obj();
    alloc->Free(this);
    return 1;
}
