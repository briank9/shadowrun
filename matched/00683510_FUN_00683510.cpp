// STATUS: MATCH
// DOES: [Network] Creates an empty request for a vote, before it is read from the network.
// NAME: PCNetwork::RequestVoteMessage::RequestVoteMessage
extern void* vt_0xf3ab50;
extern void* vt_0xf0afe0;
struct C683510 {
  void* vp;             // +0x00  0xf3ab50
  unsigned a4;          // +0x04 arg1
  unsigned a8;          // +0x08 arg2
  unsigned c0c;         // +0x0c
  void* p10;            // +0x10  0xf0afe0
  unsigned char b14;    // +0x14
  char pad15[0x43];     // +0x15
  unsigned m58;         // +0x58
  unsigned m5c;         // +0x5c
  void* p60;            // +0x60  0xf0afe0
  unsigned char b64;    // +0x64
  char pad65[0x43];     // +0x65
  unsigned ma8;         // +0xa8
  unsigned mac;         // +0xac
  C683510* Init(unsigned x1, unsigned x2);
};
// FUNCTION: 00683510
C683510* C683510::Init(unsigned x1, unsigned x2) {
  { unsigned& q = a4; q = x1; }
  { unsigned& q = a8; q = x2; }
  { void*& q = vp; q = (void*)&vt_0xf3ab50; }
  { unsigned& q = c0c; q = 0; }
  { unsigned& q = m58; q = 0; }
  { unsigned& q = m5c; q = 0x80000000; }
  { unsigned char& q = b14; q = 0; }
  { void*& q = p10; q = (void*)&vt_0xf0afe0; }
  { unsigned& q = ma8; q = 0; }
  { unsigned& q = mac; q = 0x80000000; }
  { unsigned char& q = b64; q = 0; }
  { void*& q = p60; q = (void*)&vt_0xf0afe0; }
  return this;
}
