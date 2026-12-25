// STATUS: MATCH
// NAME: sr::EffectObeyCommand::EffectObeyCommand
// DOES: [AI] Creates an object of the class sr::EffectObeyCommand: runs the constructor of the base class and sets the start values at offsets 0xc, 0x10, 0x14 and 0x18.
extern char g_833980_vt;
struct Base39 { void Init(int a); };
struct Obj39 { char pad_0[4]; int p4; int pad_8; int c; int d10; int d14; int d18; Obj39* Init(int a); };

// FUNCTION: 00833980
Obj39* Obj39::Init(int a)
{
    ((Base39*)this)->Init(a);
    c = 0;
    *(void**)this = (void*)&g_833980_vt;
    { int& q = d10; q = 0; } d14 = 0; d18 = 0;
    return this;
}
