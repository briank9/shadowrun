// STATUS: 32.8% prologue loads the arg via eax and the list pointer is read after the base call; original keeps the arg in edi
struct NetDyconetClientB { void vf03(unsigned int p); };
void* __cdecl Factory_CreateNetworkAddress(void* base, int b28);
struct ListB { void AppendNodeAlloc18(unsigned int* pp); };
struct PartyClientB {
  char pad_0[0x98];
  char pad_98[0xb28 - 0x98];
  int field_b28;
  void vf03(unsigned int p2);
};
// FUNCTION: 0x006a1200
void PartyClientB::vf03(unsigned int p2) {
  ((NetDyconetClientB*)this)->vf03(p2);
  ListB* q = (ListB*)p2;
  p2 = (unsigned int)Factory_CreateNetworkAddress((char*)this + 0x98, field_b28);
  q->AppendNodeAlloc18(&p2);
}
