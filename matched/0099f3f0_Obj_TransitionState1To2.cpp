// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] If the value at +0x34 of the argument equals 1, sets +0x34 of the argument to 2; used by Node_SetChannelsEnabled and 2 more functions.
struct Obj { char pad[0x34]; int state; };
// FUNCTION: 0099f3f0
void __stdcall Obj_TransitionState1To2(Obj* o) { if (o->state == 1) o->state = 2; }
