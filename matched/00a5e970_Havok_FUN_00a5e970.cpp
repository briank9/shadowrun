// STATUS: MATCH
// DOES: [Physics] Sets the tables of virtual functions of the filter that lets everything collide, after it was loaded from a file.
// NAME: hkNullCollisionFilter_finishLoaded
extern char vt_f30afc;
extern char vt_f30af0;
extern char vt_f30b14;
extern char vt_f30b08;
extern char vt_fcd4cc;
extern char vt_fcd4c0;
extern char vt_fcd4b4;
extern char vt_fcd4a8;
extern char vt_fcd49c;

struct Obj {
    void* v0;
    char pad4[2];
    unsigned short w6;
    void* v8;
    void* vc;
    void* v10;
    void* v14;
    char pad18[8];
    int d20;
};

// FUNCTION: 00a5e970
void FUN_00a5e970(Obj* p) {
    if (!p) return;
    p->w6 = 1;
    *(void* volatile*)&p->v8 = &vt_f30afc;
    *(void* volatile*)&p->vc = &vt_f30af0;
    *(void* volatile*)&p->v10 = &vt_f30b14;
    *(void* volatile*)&p->v14 = &vt_f30b08;
    p->v0 = &vt_fcd4cc;
    p->v8 = &vt_fcd4c0;
    p->vc = &vt_fcd4b4;
    p->v10 = &vt_fcd4a8;
    p->v14 = &vt_fcd49c;
    p->d20 = 1;
}
