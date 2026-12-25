// STATUS: MATCH
// DOES: [Audio] Starts the random numbers of the C library with the present time.
// cdecl import B(A(), 0): A takes no args, so the pushed 0 is only B's second argument.
__declspec(dllimport) int __cdecl Wwise_Imp_0198b494();
__declspec(dllimport) void __cdecl Wwise_Imp_0198b584(int a, int b);

// FUNCTION: 0098f9d0
void Wwise_FUN_0098f9d0() {
  Wwise_Imp_0198b584(Wwise_Imp_0198b494(), 0);
}
