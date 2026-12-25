// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% (not yet checked))
// DOES: [Core] Waits for the end of a thread and closes its handle.
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
struct ThreadObj { char pad_0[0xc]; void* handle; void Thread_WaitAndCloseHandle(); };
// FUNCTION: 0047aab0
void ThreadObj::Thread_WaitAndCloseHandle() {
    WaitForSingleObject(handle, 0xffffffff);
    CloseHandle(handle);
    handle = 0;
}
