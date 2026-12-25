// STATUS: MATCH
// NAME: FileRequests_ProcessThread
// DOES: [Files] Lets the file request queue of the present thread work for at most 0.01 seconds, when there is one.
// TLS entry, if (e) e->Fn(0.01f); (float from .rdata 0xf0b03c)
// FUNCTION: 004d96f0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_tls_4d96f0;
struct Ent_4d96f0 { void Fn(float f); };
void Tls_4d96f0() {
  Ent_4d96f0* e = (Ent_4d96f0*)TlsGetValue(g_tls_4d96f0);
  if (e != 0) e->Fn(0.01f);
}
