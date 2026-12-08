// STATUS: 41.0% original falls through into the set-name body after the f5c test; ours places that body at the end (single-exit and if-else forms tried, same score)
void __stdcall Obj_SetIndexedName(unsigned id);

struct CSRLogo {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual int vf04(unsigned a, unsigned b, int* c);
    char pad[0x58];
};

struct CSettings_Control_Xbox_Advanced : CSRLogo {
    virtual int vf04(unsigned a, unsigned b, int* c);
    unsigned f5c;
    unsigned f60;
};

// FUNCTION: 00451240
int CSettings_Control_Xbox_Advanced::vf04(unsigned a, unsigned b, int* c)
{
    if (a == f5c || a == f60) {
        Obj_SetIndexedName(a);
        *c = 1;
        return 0;
    }
    if (*c == 0)
        CSRLogo::vf04(a, b, c);
    return 0;
}
