// STATUS: 12.0% BigD placement-new: inline ctor not reproduced; allocation shape differs
extern int g_big_base_arg;
struct ObjD {
    virtual void Update();
    int pad[2];
    ObjD(int) throw();
};
struct BigD : ObjD {
    static void* operator new(unsigned int, void*);
    static void operator delete(void*, void*);
    char pad_c[0x144];
    int i150, i154, i158, i15c, i160, i164;
    char pad168[2];
    unsigned char b16a;
    char tail[5];
    BigD() throw() : ObjD(g_big_base_arg) {
        i150 = 0;
        i154 = 0;
        i158 = 0;
        i15c = 0;
        i160 = 0;
        i164 = 0;
        b16a = 0;
    }
};

// FUNCTION: 00519f60
BigD* CreateBigD(void* heap) {
    return new (heap) BigD;
}
