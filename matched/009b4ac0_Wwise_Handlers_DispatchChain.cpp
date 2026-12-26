// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b4ac0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes an order such as stop or pause on to all children.
// NAME: Wwise::ActiveParent_ExecuteAction

struct DispatchParam {
    int type00;
    int pad04[3];
    bool b10;
    bool b11;
};

struct Handler {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual int Vf1c(DispatchParam* p);
    int pad04[4];
    int m_f14;
};

struct HandlerPair {
    unsigned int key;
    Handler* pH;
};

struct HandlerChain {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1c();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
    virtual void Vf30();
    virtual void Vf34();
    virtual void Vf38();
    virtual void Vf3c();
    virtual void Vf40();
    virtual void Vf44();
    virtual void Vf48();
    virtual void Vf4c();
    virtual void Vf50();
    virtual void Vf54();
    virtual void Vf58();
    virtual void Vf5c();
    virtual void Vf60();
    virtual void Vf64();
    virtual void Vf68();
    virtual void Vf6c();
    virtual void Vf70();
    virtual void Vf74();
    virtual void Vf78();
    virtual void Vf7c();
    virtual void Vf80(bool b);

    char m_pad04[0x64];
    HandlerPair* m_pItems68;
    HandlerPair* m_pEnd6c;

    int Handlers_DispatchChain(DispatchParam* p);
};

int HandlerChain::Handlers_DispatchChain(DispatchParam* p) {
    int res = 1;
    if (p->b11) {
        bool b = false;
        if (p->type00 == 2) {
            b = true;
        }
        Vf80(b);
    }
    for (HandlerPair* it = m_pItems68; it != m_pEnd6c; ++it) {
        Handler* pH = it->pH;
        if (!p->b10 || pH->m_f14 == 0) {
            res = pH->Vf1c(p);
            if (res != 1) {
                break;
            }
        }
    }
    return res;
}
