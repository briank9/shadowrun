// STATUS: MATCH (100.0% byte-identical)
// NAME: PCNetwork::PartyClient::GetFullState
// DOES: [Network] Adds the state of the own machine (offset 0xb28) to the data for a new connection; virtual function 3 of PCNetwork::PartyClient.
// FUNCTION: 0x006a1200
// FLAGS: /O2 /Gy /EHsc
struct NetDyconetClientB { void vf03(unsigned int p); };
void* __cdecl Factory_CreateNetworkAddress(void* base, int b28);
struct ListB { void AppendNodeAlloc18(unsigned int* pp); };
struct PartyClientB {
  char pad_0[0x98];
  char pad_98[0xb28 - 0x98];
  int field_b28;
  void vf03(unsigned int p2);
};
void PartyClientB::vf03(unsigned int p2) {
  ListB* q = (ListB*)p2;
  ((NetDyconetClientB*)this)->vf03(p2);
  unsigned int a = (unsigned int)Factory_CreateNetworkAddress((char*)this + 0x98, field_b28);
  q->AppendNodeAlloc18(&a);
}
