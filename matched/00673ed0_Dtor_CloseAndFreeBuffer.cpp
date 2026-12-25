// STATUS: MATCH
// DOES: [Core] Frees a shared Windows COM text (SysFreeString) and the memory behind the second pointer, each only if it is not null.
extern "C" __declspec(dllimport) void __stdcall Ordinal_6(int h);
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;
struct HandleBuffer {
    int handle;
    void* buffer;
    void ReleaseHandleAndBuffer();
};
// FUNCTION: 00673ed0
void HandleBuffer::ReleaseHandleAndBuffer() {
    if (handle != 0) Ordinal_6(handle);
    if (buffer != 0) Mem_FreeOrRelease(buffer, DAT_011e86d8);
}
