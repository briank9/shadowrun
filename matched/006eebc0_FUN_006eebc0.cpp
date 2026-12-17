// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall Imp_Get(int);
extern "C" __declspec(dllimport) int __stdcall Imp_Put(int);
// FUNCTION: 006eebc0
int __cdecl FUN_006eebc0(int reason) {
  switch (reason) {
  case 2: Imp_Put(Imp_Get(0)); break;
  }
  return 1;
}
