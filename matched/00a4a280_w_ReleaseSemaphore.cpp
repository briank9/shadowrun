// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* handle, long count, long* prev);

struct Sem {
  void* handle;
  void w_ReleaseSemaphore(long count);
};

// FUNCTION: 00a4a280
void Sem::w_ReleaseSemaphore(long count) {
  ReleaseSemaphore(handle, count, 0);
}
