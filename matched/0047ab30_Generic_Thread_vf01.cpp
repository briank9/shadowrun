// STATUS: MATCH
// DOES: [Debug] Always returns zero; virtual function 1 of Generic::Thread and 2 more classes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
namespace Generic {
struct Thread {
  virtual void vf00(void);
  virtual int vf01(void);
};
}

// FUNCTION: 0047ab30
int Generic::Thread::vf01(void) {
  return 0;
}
