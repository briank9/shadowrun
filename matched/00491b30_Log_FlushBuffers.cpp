// STATUS: MATCH
// DOES: [Debug] Waits until the background writer has written everything to the file.
// NAME: Generic::Spooler::Flush
extern "C" {
  __declspec(dllimport) int __stdcall SetEvent(void*);
  __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
  __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
  __declspec(dllimport) int __stdcall FlushFileBuffers(void*);
}
extern unsigned long g_tlsIndex;

struct Log {
  char pad[0x1c];
  void* request;
  int field_20;
  void* file;
  void* ready;
  bool Spooler_AllocBuffer(int size);
  void Log_FlushBuffers();
};

// FUNCTION: 00491b30
void Log::Log_FlushBuffers() {
  if (!Spooler_AllocBuffer(0))
    SetEvent(request);
  // Both TLS paths wait on the same event in the retail build.
  if (TlsGetValue(g_tlsIndex)) {
    WaitForSingleObject(ready, ~0UL);
  } else {
    WaitForSingleObject(ready, ~0UL);
  }
  FlushFileBuffers(file);
}
