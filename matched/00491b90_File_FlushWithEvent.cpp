// STATUS: MATCH
// DOES: [Files] Writes all collected data of a spooler to disk and waits until this is done.
typedef void* HANDLE;
extern "C" {
    __declspec(dllimport) int __stdcall SetEvent(HANDLE);
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
    __declspec(dllimport) unsigned __stdcall WaitForSingleObject(HANDLE, unsigned);
    __declspec(dllimport) int __stdcall FlushFileBuffers(HANDLE);
}
extern unsigned g_tls;
struct File {
    char pad[0x1c];
    HANDLE request, reserved, file, complete;
    bool TryTakeFreeBlock();
    void FlushWithEvent();
};

// FUNCTION: 00491b90
void File::FlushWithEvent() {
    if (!TryTakeFreeBlock()) SetEvent(request);
    if (TlsGetValue(g_tls)) WaitForSingleObject(complete, ~0u);
    else WaitForSingleObject(complete, ~0u);
    FlushFileBuffers(file);
}
