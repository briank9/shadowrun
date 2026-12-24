// STATUS: MATCH
// DOES: [Network] Fills in a message about a connection: address, connection id and one value.
// NAME: DyconetMessage_SetConnectionAndValue
// FUNCTION: 006469b0
#pragma pack(push, 2)
struct NetAddr_6469b0 {
  __int64 lo;
  unsigned short hi;
};
#pragma pack(pop)
struct Sub_6469b0 {
  char pad[0x48];
  int a;
  int b;
};
struct Obj_6469b0 {
  char pad0[0x68];
  NetAddr_6469b0 m_68;
  char pad1[0x7c - 0x72];
  char m_7c;
  char pad2[0xc0 - 0x7d];
  int m_c0;
  int m_c4;
  int m_c8;
  void Init(const NetAddr_6469b0* addr, Sub_6469b0* sub, int c);
};
void Obj_6469b0::Init(const NetAddr_6469b0* addr, Sub_6469b0* sub, int c) {
  m_68 = *addr;
  int* p = sub ? &sub->a : 0;
  m_c0 = p[0];
  m_c4 = p[1];
  m_7c = 0;
  m_c8 = c;
}
