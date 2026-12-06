// STATUS: MATCH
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
