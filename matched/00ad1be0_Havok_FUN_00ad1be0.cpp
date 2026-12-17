// STATUS: MATCH
// register-ABI static (eax/ecx args); the in-file caller Use_00ad1be0 gives it the register convention.
struct Slot_00ad1be0 { char pad_0[0x20]; unsigned short id; };

// FUNCTION: 00ad1be0
static __declspec(noinline) Slot_00ad1be0* Pick_00ad1be0(Slot_00ad1be0* c, Slot_00ad1be0* a) {
  return (a->id != 0xffff || c->id == 0xffff) ? a : c;
}
Slot_00ad1be0* Use_00ad1be0(Slot_00ad1be0* a, Slot_00ad1be0* c) { return Pick_00ad1be0(c, a); }
