// STATUS: MATCH
// DOES: [Audio] Constructor of the settings of the tone generator as a copy of others, with a lock of its own.
// NAME: Wwise::ToneGeneratorParams_CopyCtor_00a0ece0
struct CS2 { unsigned d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitCS_00a0ece0(CS2* p);
struct Base0 {
    virtual void b();
    CS2 cs;
    Base0();
};
Base0::Base0() { InitCS_00a0ece0(&cs); }
struct D17 { unsigned d[0x11]; };
struct Wx : Base0 {
    virtual void w();
    D17 data;
    Wx(const Wx* s);
};
// FUNCTION: 00a0ece0
Wx::Wx(const Wx* s) {
    data = s->data;
}
