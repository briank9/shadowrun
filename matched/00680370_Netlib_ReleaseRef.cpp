// STATUS: MATCH
extern int g_netlib_refcount;
void Netlib_ReleaseGlobalObjs();
void Callbacks_NotifyAllOne();
void Netlib_TransactionDtor();

// FUNCTION: 00680370 ?Netlib_ReleaseRef@@YAHXZ
int Netlib_ReleaseRef() {
  g_netlib_refcount = g_netlib_refcount - 1;
  if (g_netlib_refcount == 0) {
    Netlib_ReleaseGlobalObjs();
    Callbacks_NotifyAllOne();
    Netlib_TransactionDtor();
  }
  return g_netlib_refcount;
}
