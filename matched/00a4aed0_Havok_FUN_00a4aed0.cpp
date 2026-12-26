// STATUS: MATCH
// DOES: [Core] Tells whether a thread still runs (1), has ended (0) or was not started (2).
// NAME: hkThread_GetStatus_00a4aed0
extern "C" __declspec(dllimport) int __stdcall GetExitCodeThread(void* h, unsigned long* code);
struct Thr5940 {
  void* h;
  int Status() const;
};
// FUNCTION: 00a4aed0
int Thr5940::Status() const {
  if (h == 0) return 2;
  unsigned long code;
  GetExitCodeThread(h, &code);
  return code == 0x103;
}
