// STATUS: MATCH
// NAME: PC::NullRasterizer::NullRasterizer
// DOES: [Rendering] Creates the rasterizer that draws nothing.
// thiscall ctor_dtor: base ctor (0,0), then the vptr store; returns this.
// FUNCTION: 004079b0
extern char Vt004079b0_a[];
struct D004079b0 {
    void Base(int a, int b);
    D004079b0* ctor_dtor();
};
D004079b0* D004079b0::ctor_dtor() { Base(0, 0); *(void**)this = Vt004079b0_a; return this; }
