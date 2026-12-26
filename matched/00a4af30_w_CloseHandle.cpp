// STATUS: MATCH
// DOES: [Debug] If the value at +0x00 of the object is not zero, closes the handle the value at +0x00 and clears +0x00.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
struct HandleHolder {
    void* handle_0;
    void w_CloseHandle();
};
// FUNCTION: 00a4af30
void HandleHolder::w_CloseHandle() {
    if (handle_0 != 0) {
        CloseHandle(handle_0);
        handle_0 = 0;
    }
}
