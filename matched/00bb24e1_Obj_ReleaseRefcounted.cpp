// STATUS: MATCH
// FUNCTION: 00bb24e1
// FLAGS: /O1 /Gy /GS-
// DOES: [Font] Drops one user of a sized font; the last one frees it.
// NAME: SizedFont_Release
extern void __stdcall ReleaseInner(void* p);
extern void __stdcall FreeObj(void* p);
extern void __stdcall CleanupList(void* p);
struct Obj {
    void* f0;
    int refcnt;
    unsigned char pad[0x3c];
    void* f44;
    unsigned char pad2[0x14];
    int f5c;
};
int __stdcall ReleaseRef(Obj* p) {
    if (p && --p->refcnt == 0) {
        ReleaseInner(p->f0);
        if (p->f44) {
            FreeObj(p->f44);
        }
        CleanupList(&p->f5c);
        FreeObj(p);
    }
    return 0;
}
