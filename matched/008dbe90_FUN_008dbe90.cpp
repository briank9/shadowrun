// STATUS: 31.1% constructor arg-load and store order differ; best of 400 statement permutations
extern void* vt_008dbe90;
struct Pad48_008dbe90 {
    int v[18];
};
struct Ptr008dbe90 {
    int pad_0;
    int i4;
};
struct Obj008dbe90 {
    float f0;
    char pad_4[4];
    void* vt;
    unsigned char b_c;
    char pad_d[0x43];
    int i50;
    int i54;
    int i58;
    unsigned char b5c;
    unsigned char b5d;
    char pad_5e[2];
    double d60;
    Obj008dbe90(double d, Pad48_008dbe90 unused, int a, int b, float c, Ptr008dbe90* p, unsigned char e, unsigned char f);
};
// FUNCTION: 008dbe90
Obj008dbe90::Obj008dbe90(double d, Pad48_008dbe90 unused, int a, int b, float c, Ptr008dbe90* p, unsigned char e, unsigned char f) {
    this->b5d = f;
    this->d60 = d;
    this->vt = (void*)&vt_008dbe90;
    this->i54 = (int)0x80000000;
    this->i50 = a;
    this->i58 = 0;
    this->b_c = 0;
    this->f0 = c;
    int t = 0;
    if (p != 0) t = p->i4;
    this->i58 = t;
    this->b5c = e;
    this->i54 = b;
}
