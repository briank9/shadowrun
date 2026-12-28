// STATUS: MATCH
// DOES: [Memory] Destroys the main heap and gives back the storage place for the memory pools of the threads.
// NAME: MainHeap_Destroy
// FUNCTION: 00466570
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned int idx);
extern void __cdecl FreeBuf(void* p);
struct Buf {
    void Cleanup();
};
Buf* g_buf;
unsigned int g_tls;
void __cdecl ShutdownTlsAndBuf() {
    Buf* b = g_buf;
    g_buf = 0;
    if (b) {
        b->Cleanup();
        FreeBuf(b);
    }
    TlsFree(g_tls);
}
