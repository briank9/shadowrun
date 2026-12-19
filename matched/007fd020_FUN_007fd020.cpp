// STATUS: 5.4% vector deleting dtor diff
// FLAGS: /O2 /Gy
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct IBase {
    virtual void vf00();
    virtual void release();
};

struct IHolder {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void release();
};

struct Sub8 {
    IHolder* p;
    IHolder* get();
};

struct Obj_7fd020 {
    unsigned char flag;
    IBase* p;
    Sub8 sub;
    ~Obj_7fd020() {
        if (flag) {
            flag = 0;
            if (p) {
                p->release();
                p = 0;
            }
        } else {
            IHolder* h = sub.get();
            if (h) {
                h->release();
                sub.p = 0;
            }
        }
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 007fd020
void DeleteArray_7fd020(Obj_7fd020* p) {
    delete[] p;
}
