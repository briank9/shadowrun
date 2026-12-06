// STATUS: MATCH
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
