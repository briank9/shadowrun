// STATUS: 21.2% partial (NOFILE -> 21.2%; 3 versions tested: for=21.2%, while=15.0%, do-while=16.2%)
// FUNCTION: 0x009ac850
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Evt9ac {
    int type;
    int id;
    int flag8;
    int padc;
    int pad10;
    unsigned char b14;
};
struct Child9ac {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int v20(Evt9ac* e);
    int pad4;
    int pad8;
    int fc;
    int pad10;
    int f14;
};
struct Pair9ac {
    int k;
    Child9ac* p;
};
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
    Pair9ac* begin;
    Pair9ac* end;
    bool Contains(int a, int b);
    int Dispatch(Evt9ac* e);
};
int Obj9ac::Dispatch(Evt9ac* e) {
    int res = 1;
    if (e->flag8 == 0) {
        v80(e->type == 2);
    }
    for (Pair9ac* it = begin; it != end; ++it) {
        Child9ac* c = it->p;
        if (e->b14 && c->f14 != 0) continue;
        if (Contains(c->fc, e->id)) continue;
        res = c->v20(e);
        if (res != 1) break;
    }
    return res;
}
