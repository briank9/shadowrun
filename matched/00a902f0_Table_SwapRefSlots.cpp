// STATUS: MATCH
// DOES: [Physics] Sets the object that creates contact managers for two kinds of bodies, in both orders.
// NAME: hkCollisionDispatcher_setContactMgrFactory
struct RefObj {
    virtual ~RefObj();
    short enabled;
    short refs;
};

inline void AddRef(RefObj* p) { if (p->enabled) ++p->refs; }
inline void Release(RefObj* p) {
    if (p->enabled && --p->refs == 0) delete p;
}

struct RefPtr {
    RefObj* p;
    void Set(RefObj* o) {
        AddRef(o);
        Release(p);
        p = o;
    }
};

struct Table {
    char pad_0[0xc];
    RefPtr slots[8][8];
    void SwapRefSlots(RefObj* o, int a, int b);
    void Put(RefObj* o, int a, int b) {
        AddRef(o);
        RefObj** s = &slots[b][a].p;
        Release(*s);
        *s = o;
    }
};

// FUNCTION: 00a902f0
void Table::SwapRefSlots(RefObj* o, int a, int b)
{
    Put(o, a, b);
    Put(o, b, a);
}
