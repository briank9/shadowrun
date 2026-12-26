// STATUS: MATCH
// DOES: [Core] Calls the system or library function ReleaseSemaphore with the value at +0x00 of the object, the argument and 0; used by HavokSyncList_Add and 18 more functions.
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* handle, long count, long* prev);

struct Sem {
  void* handle;
  void w_ReleaseSemaphore(long count);
};

// FUNCTION: 00a4a280
void Sem::w_ReleaseSemaphore(long count) {
  ReleaseSemaphore(handle, count, 0);
}
