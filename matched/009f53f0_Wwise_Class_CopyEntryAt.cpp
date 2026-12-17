// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009f53f0
// STATUS: MATCH
struct Entry5 { int a, b, c, d, e; };
struct Obj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void Lock();
    virtual void Unlock();
    int pad[6];
    Entry5 entries[4];
    void CopyEntryAt(int idx, Entry5* out);
};
void Obj::CopyEntryAt(int idx, Entry5* out) {
    Lock();
    *out = entries[idx];
    Unlock();
}
