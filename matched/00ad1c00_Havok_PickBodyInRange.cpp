// STATUS: MATCH
// DOES: [Physics] Finds out which of two islands holds an agent, by the address ranges of their blocks.
// NAME: hkSimulationIsland_FindOwnerOfAgent
struct hkBool {
  char value;
  hkBool(bool b) : value(b) {}
  operator bool() const { return value != 0; }
};
struct Body {
  char pad[0x60];
  unsigned *blocks;
  int count;
};

// FUNCTION: 00ad1c00
Body *Havok_PickBodyInRange(unsigned address, Body *a, Body *b) {
  hkBool useA = a->count <= b->count;
  Body *body = useA ? a : b;
  hkBool found = false;
  for (int i = 0; i < body->count; ++i) {
    unsigned start = body->blocks[i];
    if (start <= address && address < start + 0x200) {
      found = true;
      break;
    }
  }
  return (found ^ useA) ? b : a;
}
