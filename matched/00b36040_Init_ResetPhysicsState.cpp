// STATUS: MATCH
// Init_ResetPhysicsState: thiscall, zeroes/sets default physics fields (0x34..0xbc). No arguments; returns this (the original keeps this in eax).
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the search for the planes around the triangles of a Mopp tree; no wanted triangle yet.
// NAME: hkMoppKDopGeometries_ctor
struct Physics {
  char pad_0[0x34];
  int field_34;
  int field_38;
  unsigned field_3c;
  char pad_40[0xb0 - 0x40];
  char field_b0;
  int field_b4;
  char field_b8;
  int field_bc;
  Physics* ResetPhysicsState();
};

// FUNCTION: 00b36040
Physics* Physics::ResetPhysicsState() {
  field_34 = 0;
  field_38 = 0;
  field_3c = 0x80000000;
  field_b0 = 0;
  field_b4 = -1;
  field_b8 = 0;
  field_bc = 0;
  return this;
}
