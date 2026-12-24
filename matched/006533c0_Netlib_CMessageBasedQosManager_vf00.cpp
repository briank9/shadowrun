// STATUS: MATCH
// DOES: [Network] Tells whether the host of a found match has been asked already.
// NAME: Netlib::CMessageBasedQosManager::IsDone
namespace Netlib {
struct QosHit {
  char pad_0[0x81];
  unsigned char b81;
};
struct CMessageBasedQosManager {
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
  virtual void s10();
  virtual void s11();
  virtual QosHit* Find(int x);
  unsigned char vf00(int x);
};
}

// FUNCTION: 006533c0 ?vf00@CMessageBasedQosManager@Netlib@@QAEEH@Z
unsigned char Netlib::CMessageBasedQosManager::vf00(int x) {
  Netlib::QosHit* h = Find(x);
  if (h != 0) {
    return h->b81;
  }
  return 0;
}
