// STATUS: MATCH
// DOES: [Loading] Loads the data of a resource at once and gives it to the resource object.
// NAME: ResourcePackage_LoadNow
struct Parent {
    int pad_0[6];
    int v18;
    void RunWithTlsCounter(void* arg);
};

struct Obj {
    int pad_0[3];
    int f_c;
    int f_10;
    int pad_14[6];
    Parent* parent_2c;
    int flags_30;
    void SetFlagCopyParent(Obj* p1, int unused);
};

// FUNCTION: 004846b0
void Obj::SetFlagCopyParent(Obj* p1, int unused) {
    Parent* par = p1->parent_2c;
    par->RunWithTlsCounter(this);
    int v = par->v18;
    p1->flags_30 = p1->flags_30 | 0x10000;
    p1->f_10 = v;
    p1->f_c = v;
}
