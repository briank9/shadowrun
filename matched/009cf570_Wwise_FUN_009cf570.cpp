// STATUS: MATCH
// FUNCTION: 0x009cf570
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the chosen mixing function for a buffer and stores the resulting number of samples and channels in the output.
// NAME: Wwise::Mixer_Run_009cf570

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
