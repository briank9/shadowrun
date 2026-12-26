// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the place of a body at a time within its movement and stores it.
// NAME: hkMotion_BackstepPosition_00b1d720
extern "C" void __cdecl Helper_00b3f820(void* a, float b, void* c);
struct Sub { char pad[0x40]; int x; };
struct Obj { char pad[0xb0]; Sub s; };
// FUNCTION: 00b1d720
extern "C" void __cdecl Havok_FUN_00b1d720(unsigned char* p, float v) {
    Sub* s = &((Obj*)p)->s;
    Helper_00b3f820(&s->x, v, s);
}
