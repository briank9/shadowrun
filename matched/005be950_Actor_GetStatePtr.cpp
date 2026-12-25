// STATUS: MATCH
// DOES: [AI] Returns the address of the part at offset 0x9c for the kinds 1, 3 and 4, and that at offset 0x40 for all others.
// Actor_GetStatePtr: state 1, 3 or 4 selects sub-object index 1, anything else index 0 (stride 0x5c, base +0x40). Returns the sub-object pointer.
struct SubState {
  int pad[0x17];                                       // 0x5c bytes
};

struct Actor {
  int pad_0[0x10];                                     // 0x00..0x40
  SubState sub[2];                                     // +0x40, stride 0x5c
  SubState* GetStatePtr(int state);
};

// FUNCTION: 005be950 ?GetStatePtr@Actor@@QAEPAUSubState@@H@Z
SubState* Actor::GetStatePtr(int state) {
  int i;
  if (state == 1 || state == 4 || state == 3)
    i = 1;
  else
    i = 0;
  return (SubState*)((char*)this + 0x40 + i * 0x5c);
}
