// STATUS: 20.3% default flags; original reloads the field after the add via mov eax,[esi+0x10] (ours lea+mov), and reloads the param slot for the second vcall arg
struct StreamObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Vwrite(void* p, int n);
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
};

// FUNCTION: 00bccba0
void Stream_WriteBlockAdvance(StreamObj* s)
{
    StreamObj* piVar1 = s;
    piVar1->f10 = piVar1->f10 + 0x20;
    if ((unsigned int)piVar1->f14 < (unsigned int)piVar1->f10) {
        piVar1->f14 = piVar1->f10;
    }
    piVar1->Vwrite((void*)&s, 4);
    unsigned int cnt = (unsigned int)s;
    if (cnt > 0) {
        piVar1->Vwrite((void*)piVar1->f4, (int)cnt);
    }
}
