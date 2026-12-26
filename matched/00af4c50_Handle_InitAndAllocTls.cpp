// STATUS: MATCH
// DOES: [Physics] Prepares the entry of an agent for a list of shapes: an empty track of agents.
// NAME: hkListAgent3_create
void __cdecl Mem_AllocTlsSlot(unsigned int* p);     // 0xaf68b0

// FUNCTION: 00af4c50
unsigned int* Handle_InitAndAllocTls(int a, int b, unsigned int* p) {
  if (p != 0) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0x80000000;
  }
  Mem_AllocTlsSlot(p);
  return p + 4;
}
