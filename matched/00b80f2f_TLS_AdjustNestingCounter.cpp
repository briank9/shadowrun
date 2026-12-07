// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
extern unsigned long DAT_01165e98;

// FUNCTION: 00b80f2f
void __stdcall TLS_AdjustNestingCounter(int flag) {
  int v = (int)TlsGetValue(DAT_01165e98);
  if (flag != 0) v++;
  else v--;
  TlsSetValue(DAT_01165e98, (void*)v);
}
