// STATUS: MATCH
// FUNCTION: 009ac850
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes an order such as stop or pause on to all children, except those in the list of exceptions.
// NAME: Wwise::ParentNode_ExecuteActionExcept
struct Evt9ac { int type; int id; int flag8; int padc; int pad10; bool b14; };
struct Child9ac {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int v20(Evt9ac* e);
    int GetC() const { return fc; }
    int Fwd(Evt9ac* e) { return v20(e); }
    int pad4; int pad8; int fc; int pad10; int f14;
};
struct Pair9ac { int k; Child9ac* p; };
struct Iter { Pair9ac* p; Pair9ac* operator->() { return p; } Pair9ac& operator*() { return *p; } Iter& operator++() { ++p; return *this; } bool operator!=(const Iter& o) const { return p != o.p; } };
struct Obj9ac {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(bool b);
    char pad[0xa4 - 4];
    Pair9ac* m_begin;
    Pair9ac* m_end;
    bool Contains(int a, int b);
    __forceinline Iter Begin() { Iter r; r.p = m_begin; return r; }
    __forceinline Iter End() { Iter r; r.p = m_end; return r; }
    __forceinline bool ContS(const int& a, const int& b) { return Contains(a, b); }
    __forceinline bool Skip(Child9ac* c, Evt9ac* e) { return (e->b14 && c->f14 != 0) || Contains(c->fc, e->id); }
    int Dispatch(Evt9ac* e);
};
int Obj9ac::Dispatch(Evt9ac* e) {
    int res = 1;
    if (e->flag8 == 0) {
        bool b = false; if (e->type == 2) b = true; v80(b);
    }
    for (Pair9ac* it = m_begin; it != m_end; ++it) {
        Child9ac* c = it->p;
        if (!(e->b14 && c->f14 != 0)) { if (!Contains(c->GetC(), e->id)) { res = c->v20(e); if (res != 1) break; } }
    }
    return res;
}
