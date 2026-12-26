// STATUS: MATCH (automatch: twin of 00622290)
// DOES: [Memory] Gives a working buffer back to the stack memory of the thread.
// NAME: HkStackBuffer_dtor_00ad0c50
// FUNCTION: 00ad0c50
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
  void Havok_FUN_00ad0c50();
};
void Holder::Havok_FUN_00ad0c50()
{
  int iVar1 = value;
  TlsObj* p = (TlsObj*)TlsGetValue(DAT_0195b754);
  p->f20 = iVar1;
  if (iVar1 == p->f28) {
    p->Vf6(iVar1);
  }
}
