// STATUS: MATCH (__int64 global DAT_010fceb0 checked against -1LL and returned in eax:edx)
// DOES: [Core] Returns how many steps per second the exact counter of the processor makes; asks Windows the first time and remembers it at 0x10fceb0.
extern __int64 DAT_010fceb0;
void FUN_00671ab0();
// FUNCTION: 00671c20
__int64 FUN_00671c20() {
  if (DAT_010fceb0 == -1LL) {
    FUN_00671ab0();
  }
  return DAT_010fceb0;
}
