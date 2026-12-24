// STATUS: MATCH
// DOES: [Network] Sends the new state of the round to the players, with the time left and the round number.
// NAME: sr::srGameType::SendState
// Lock guard (free Enter/Leave), Report(a, (float)GetValue(), b, f_c8): GetValue returns DOUBLE (fstp dword/fld round trip).
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Auth {
  void Report(int a, float v, int b, int c);   // 0x68b160 (ret 0x10)
};
extern Auth g_193e520;
extern int g_193e588;

namespace sr {
struct srGameType {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual double GetValue();   // slot 0x4b (+0x12c)
  char pad_4[0xc4];
  int f_c8;
  void vf72(int a, int b);
};

// FUNCTION: 007507c0
void srGameType::vf72(int a, int b) {
  NetLock lock;
  if (g_193e588 == 7) {
    g_193e520.Report(a, GetValue(), b, f_c8);
  }
}
}
