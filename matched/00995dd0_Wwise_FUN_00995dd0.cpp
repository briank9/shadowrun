// STATUS: MATCH (unlisted_3113: stdcall import wrapper)
// DOES: [Audio] Counts up the argument in a thread-safe way and returns the new count.
// NAME: Wwise_Value_Advance_00995dd0
__declspec(dllimport) int __stdcall Wwise_Import_00995dd0(int);
// FUNCTION: 00995dd0
int Wwise_FUN_00995dd0(int a) {
    return Wwise_Import_00995dd0(a);
}
