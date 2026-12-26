// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009af8f0
// STATUS: MATCH
// DOES: [Audio] Gives up a reference to a continuation list and frees the pointer object if asked to.
// NAME: Wwise::ContinuationPtr_DeletingDestructor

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
