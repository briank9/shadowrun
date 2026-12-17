// STATUS: MATCH
struct RefObj {
    virtual void vf00(int a);
    char pad_4[8];
    int rc;
    void Release();
};
// FUNCTION: 00a4a100
void RefObj::Release() { if (--rc == 0) vf00(1); }
