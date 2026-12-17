// STATUS: 80.9% factory; vptr store placed after the field stores (original stores vptr right after the base ctor call)
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_glob2;
struct Base2 {
    virtual ~Base2();
    char pad_4[0xbc];
    Base2(int g);
};
struct Obj2 : Base2 {
    int c0;
    int c4;
    int c8;
    int cc;
    int d0;
    unsigned char d4;
    __forceinline Obj2(int g) : Base2(g), c0(0), c4(0), c8(0), cc(0), d0(0), d4(0) {
    }
};

// FUNCTION: 006c3050
Obj2* Create2(int tag) {
    void* p = Alloc(0xe0, tag);
    return p ? new (p) Obj2(g_glob2) : 0;
}
