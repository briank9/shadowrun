// STATUS: MATCH
// DOES: [Memory] Gives scratch memory of the physics thread back.
// NAME: HavokStack_Free_00622310
// FUNCTION: 00622310
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_0195b754;
struct TlsObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Vf6(int v);
  char pad_4[0x1c];
  int f20;
  char pad_24[4];
  int f28;
};
struct Holder {
  int value;
  void w_TlsGetValue();
};
void Holder::w_TlsGetValue()
{
  int iVar1 = value;
  TlsObj* p = (TlsObj*)TlsGetValue(DAT_0195b754);
  p->f20 = iVar1;
  if (iVar1 == p->f28) {
    p->Vf6(iVar1);
  }
}
