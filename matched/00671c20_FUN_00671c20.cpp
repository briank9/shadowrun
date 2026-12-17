// STATUS: 37.8% x87-free int globals; original loads a/b into eax/edx and reloads them after the call (volatile globals partly)
extern volatile int DAT_010fceb0;
extern volatile int DAT_010fceb4;
void FUN_00671ab0();
// FUNCTION: 00671c20
void FUN_00671c20() {
  if ((DAT_010fceb0 & DAT_010fceb4) == -1) {
    FUN_00671ab0();
  }
}
