// STATUS: MATCH
// DOES: [Physics] After an agent has moved in memory: enters its new address in the lists of both bodies.
// NAME: hkAgentNnTrack_RelinkEntry_00b17580
// Havok register-ABI helper (entry in eax): two u16-indexed slot stores into m14/m18 tables.
// FUNCTION: 00b17580 ?Reg00b17580@@YAXPAUEnt00b17580@@@Z
struct Slot00b17580 { void* p; int pad; };
struct Mgr00b17580 { char pad_0[0x24]; Slot00b17580* tbl; };
struct Ent00b17580 {
  char pad_0[8];
  unsigned short i1;
  unsigned short i2;
  char pad_1[8];
  Mgr00b17580* m14;
  Mgr00b17580* m18;
};
static __declspec(noinline) void Reg00b17580(Ent00b17580* e) {
  unsigned short a = e->i1;
  unsigned short b = e->i2;
  e->m14->tbl[a].p = e;
  e->m18->tbl[b].p = e;
}
void Use00b17580(Ent00b17580* e) { Reg00b17580(e); }
