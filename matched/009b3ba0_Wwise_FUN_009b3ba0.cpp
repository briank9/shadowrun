// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b3ba0
struct Param {
    int type;               // +0x00
    unsigned char pad04[0xc];
    unsigned char flag10;   // +0x10
    unsigned char flag11;   // +0x11
};

struct Child {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int v1c(Param* p);
};

struct Entry {
    unsigned long key;
    Child* pChild;
};

struct Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(bool b);

    unsigned char pad04[0x64];
    Entry* m_pBegin; // +0x68
    Entry* m_pEnd;   // +0x6c

    int Wwise_FUN_009b3ba0(Param* p);
};

int Obj::Wwise_FUN_009b3ba0(Param* p) {
    if (p->flag11) {
        bool b = false;
        if (p->type == 2)
            b = true;
        v80(b);
    }
    p->flag10 = 1;
    int res = 1;
    for (Entry* it = m_pBegin; it != m_pEnd; ++it) {
        res = it->pChild->v1c(p);
        if (res != 1)
            break;
    }
    return res;
}
