// STATUS: MATCH
struct HvkLink2 {
    void* m0;
    void* m4;
    int pad8;
    HvkLink2* mc;
    void Set(void* p);
};

// FUNCTION: 00a88b50
void HvkLink2::Set(void* p) { m4 = mc->m4; m0 = p; }
