// STATUS: 30.3% MI ctor (four secondary vptrs written twice); the dead first-pass vptr stores and zero-register use still differ
extern void* vt_fcdb1c;
extern void* vt_fcdb10;
extern void* vt_fcdb04;
extern void* vt_fcdaf8;
extern void* vt_fcdaec;
extern void* vt_f30afc;
extern void* vt_f30af0;
extern void* vt_f30b14;
extern void* vt_f30b08;

struct MI {
    void* v0;
    unsigned short pad4;
    unsigned short w6;
    void* v8;
    void* vc;
    void* v10;
    void* v14;
    unsigned i18;
    unsigned i1c;
    unsigned i20;
    unsigned i24;
    unsigned i28;
    unsigned i2c;
    unsigned i30;
    unsigned i34;
    unsigned i38;
    void Init();
};

// FUNCTION: 00a6b8b0
void MI::Init() {
    w6 = 1;
    *(void* volatile*)&v8 = (void*)&vt_f30afc;
    *(void* volatile*)&vc = (void*)&vt_f30af0;
    *(void* volatile*)&v10 = (void*)&vt_f30b14;
    *(void* volatile*)&v14 = (void*)&vt_f30b08;
    unsigned z = 0;
    i20 = z;
    v0 = (void*)&vt_fcdb1c;
    v8 = (void*)&vt_fcdb10;
    vc = (void*)&vt_fcdb04;
    v10 = (void*)&vt_fcdaf8;
    v14 = (void*)&vt_fcdaec;
    i30 = z;
    i34 = z;
    i38 = 0x80000000;
}
