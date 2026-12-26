// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether the nesting counter of the menu library for this thread is above zero.
// NAME: XuiNesting_IsActive
// Returns true when TlsGetValue of the global TLS index returns a non-null pointer.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_1165e98;

// FUNCTION: 00b80f56
bool w_TlsGetValue() {
  unsigned int zero = 0;
  unsigned int v = (unsigned int)TlsGetValue(g_1165e98);
  return zero < v;
}
