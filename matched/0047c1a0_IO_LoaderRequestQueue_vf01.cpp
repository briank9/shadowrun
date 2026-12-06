// STATUS: MATCH
struct RequestQueue {
  void vf01(int a);
};
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
struct LoaderRequestQueue {
  RequestQueue base;
  char pad_4[0x34];
  void* hEvent;
  void vf01(int a);
};
// FUNCTION: 0047c1a0
void LoaderRequestQueue::vf01(int a) {
  base.vf01(a);
  SetEvent(hEvent);
}
