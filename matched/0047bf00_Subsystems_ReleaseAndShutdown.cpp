// STATUS: MATCH
// DOES: [Files] Shuts down the file system.
// NAME: FileSystem_Shutdown
// Subsystems_ReleaseAndShutdown: refcount decrement; at zero shut down the subsystems in order.
extern int g_subsys_refcount;     // 0x1268e2c
void Global_ReleaseBuffer();
void Stub_Empty_004892c0();
void Stub_Empty_004894d0();
void Global_ShutdownA();
void Cleanup_FreeLinkedPair();
void w_TlsFree();
void Global_FreeSingleton();
void Ptr_ReleasePair();
void Global_ReleaseSingleton();
void Sub_0x49d780();
void Sub_0x484520();

// FUNCTION: 0x0047bf00
int Subsystems_ReleaseAndShutdown(void) {
  g_subsys_refcount = g_subsys_refcount - 1;
  if (g_subsys_refcount == 0) {
    Global_ReleaseBuffer();
    Stub_Empty_004892c0();
    Global_ShutdownA();
    Cleanup_FreeLinkedPair();
    Stub_Empty_004894d0();
    w_TlsFree();
    Global_FreeSingleton();
    Ptr_ReleasePair();
    Global_ReleaseSingleton();
  }
  return g_subsys_refcount;
}
