// STATUS: MATCH
// DOES: [Files] Lets go of the object that receives the answers of the version control program Source Depot.
// NAME: IO::ClientUser::Release
struct ClientUser {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10(int a);
  char pad_4[0x4c];
  int refcnt;
};
// FUNCTION: 004b5e50
int __stdcall IO_ClientUser_vf02(ClientUser* p) {
  int r = --p->refcnt;
  if (r == 0) {
    p->s10(1);
    return 0;
  }
  return r;
}
