// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall SafeFree_Object(void* p);
void __stdcall Pool_FreeSlotLocked(void* p);

struct PoolObj {
    void* a4;
    char pad_8[8];
    int b10;
    virtual ~PoolObj();
};

// FUNCTION: 00ba3329
PoolObj::~PoolObj() {
    if (b10 == 0 || a4 == 0) {
        SafeFree_Object(a4);
        return;
    }
    Pool_FreeSlotLocked(a4);
}
