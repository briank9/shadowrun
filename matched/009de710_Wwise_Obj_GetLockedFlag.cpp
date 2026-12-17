// STATUS: MATCH
// FUNCTION: 0x009de710
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    char pad[0x28];
    bool flag;
    bool GetLockedFlag() {
        Lock();
        bool r = flag;
        Unlock();
        return r;
    }
};
bool (Obj::*p_keep)() = &Obj::GetLockedFlag;
