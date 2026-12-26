// STATUS: MATCH
// DOES: [Core] Creates a semaphore with a start value and an upper limit.
// NAME: hkSemaphore_ctor
__declspec(dllimport) void* __stdcall CreateSemaphoreA(void* sec, long init, long max, const char* name);
struct SemHolder {
    void* handle_0;
    SemHolder* w_CreateSemaphoreA(long a, long b);
};
// FUNCTION: 00a4a240
SemHolder* SemHolder::w_CreateSemaphoreA(long a, long b) {
    handle_0 = CreateSemaphoreA(0, a, b, 0);
    return this;
}
