// FUNCTION: 0x009cf570
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Arg {
    short w0, w2, w4, w6;
};
struct Out {
    short w0, w2, w4, w6;
};
struct Obj {
    Out* out;
    short w4;
    short pad6;
    void (Obj::*fn)(Arg*);
    int fc;
    short w10;
    void Run(Arg* a);
};
void Obj::Run(Arg* a) {
    w4 = a->w6;
    (this->*fn)(a);
    out->w6 = w4;
    out->w4 = w10;
}
