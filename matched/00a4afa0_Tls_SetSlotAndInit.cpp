// STATUS: MATCH
// DOES: [Debug] Calls TlsSetValue (00a49e50), calls hkThreadMemory::replaceInstance (00a49e10) with the argument, calls Tls_InitBuffer (00a4ac90) and returns 0; used by Havok_InitThread.
void w_TlsSetValue();
void TlsContext_SetRef(int p);
void Tls_InitBuffer();

// FUNCTION: 00a4afa0
int Tls_SetSlotAndInit(int p) {
  w_TlsSetValue();
  TlsContext_SetRef(p);
  Tls_InitBuffer();
  return 0;
}
