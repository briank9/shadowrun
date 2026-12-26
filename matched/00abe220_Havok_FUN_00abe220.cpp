// STATUS: MATCH
// DOES: [Physics] Constructor of the base class of actions with a user value.
// NAME: hkAction_ctor_00abe220
extern char g_vt_fe96a8[];
struct S { void* vf; short pad_4; unsigned short s6; int a8; int ac; int b10; int b14; S* Set(int v); };
// FUNCTION: 00abe220
S* S::Set(int v) { s6 = 1; vf = (void*)g_vt_fe96a8; a8 = 0; ac = 0; b10 = v; b14 = 0; return this; }
