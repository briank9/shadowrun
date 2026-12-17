// STATUS: MATCH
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
