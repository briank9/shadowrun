// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes an action on to all children of a container, if wanted only to those without a bus of their own; stops at the first failure.
// NAME: Wwise::ParentNode_ExecuteActionOnChildren

struct DispatchParam {
    int type;
    char pad[0x0c];
    unsigned char flag10;
    unsigned char flag11;
};

struct Child {
    char pad[0x10];
    int m_field14;
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual int Vf1c(DispatchParam* p);
};

struct Entry {
    unsigned long key;
    Child* pChild;
};

struct Dispatcher {
    char pad[0xa0];
    Entry* m_begin;
    Entry* m_end;

    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7c();
    virtual void Vf80(bool b);

    int Dispatch(DispatchParam* p);
};

// FUNCTION: 009ac7d0
int Dispatcher::Dispatch(DispatchParam* p) {
    int res = 1;
    if (p->flag11) {
        bool b = false;
        if (p->type == 2) {
            b = true;
        }
        Vf80(b);
    }
    for (Entry* it = m_begin; it != m_end; ++it) {
        Child* pChild = it->pChild;
        if (!p->flag10 || !pChild->m_field14) {
            res = pChild->Vf1c(p);
            if (res != 1) {
                break;
            }
        }
    }
    return res;
}
