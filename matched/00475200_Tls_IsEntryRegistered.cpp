// STATUS: MATCH
// DOES: [Files] Lets the file request queue of the present thread work for the given time; returns whether it did something.
// FUNCTION: 00475200
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_index;
struct TlsEntry { bool Check(float f); };
bool Tls_IsEntryRegistered(float f) {
  TlsEntry* e = (TlsEntry*)TlsGetValue(g_tls_index);
  if (e != 0) {
    if (e->Check(f)) return true;
  }
  return false;
}
