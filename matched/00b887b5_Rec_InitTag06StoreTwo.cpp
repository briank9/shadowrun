// STATUS: 17.6% callees use implicit registers (w_memset: eax=dest, edi=size, esi=struct; Rec_InitTag0EStorePair: eax=this, ebx=out) that plain C++ cannot express; original saves ebx/esi/edi
// Rec_InitTag06StoreTwo: thiscall record method; calls tag-6 init helper (on this), a memset-like helper, stores two values
struct Rec {
  void Rec_InitTag0EStorePair(int tag, unsigned v);
  void InitTag06StoreTwo(unsigned* p, unsigned a, unsigned b, unsigned c);
};
void __cdecl w_memset(void);

// FUNCTION: 00b887b5
void Rec::InitTag06StoreTwo(unsigned* p, unsigned a, unsigned b, unsigned c) {
  Rec_InitTag0EStorePair(6, a);
  w_memset();
  p[0] = b;
  p[1] = c;
}
