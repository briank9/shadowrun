// STATUS: MATCH
// NAME: FPStateSaver::FPStateSaver
// DOES: [Rendering] Creates an object that remembers a drawing state, to set it back later.
extern char g_vt_00f27b44;
struct C9 { void* vt; char pad_[5]; unsigned char b9; unsigned char b10;
    C9& Init(unsigned char a, unsigned char b); };
// FUNCTION: 00531eb0
C9& C9::Init(unsigned char a, unsigned char b) {
    vt = (void*)&g_vt_00f27b44;
    b9 = a;
    b10 = b;
    return *this;
}
