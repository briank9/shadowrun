// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] If the value at +0x34 of the argument equals 3, sets +0x34 of the argument to 4; used by Node_SetChannelsEnabled and 1 more function.
struct Obj { char pad[0x34]; int state; };
// FUNCTION: 0099f410
void __stdcall Class_PromoteStateThreeToFour(Obj* o) { if (o->state == 3) o->state = 4; }
