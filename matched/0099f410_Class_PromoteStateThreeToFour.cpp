// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Obj { char pad[0x34]; int state; };
// FUNCTION: 0099f410
void __stdcall Class_PromoteStateThreeToFour(Obj* o) { if (o->state == 3) o->state = 4; }
