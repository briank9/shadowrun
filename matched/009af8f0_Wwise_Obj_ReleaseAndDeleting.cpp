// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009af8f0
// STATUS: MATCH

struct Sub {
    void Release();
};

struct Obj {
    Sub* p;
    void* DeletingDtor(unsigned int flags) {
        if (p) {
            p->Release();
            p = 0;
        }
        if (flags & 1) {
            ::operator delete(this);
        }
        return this;
    }
};

void* (Obj::*g_keep)(unsigned int) = &Obj::DeletingDtor;
