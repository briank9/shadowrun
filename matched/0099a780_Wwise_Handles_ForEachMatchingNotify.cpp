// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Callee();

// FUNCTION: 0099a780
void Wwise_Handles_ForEachMatchingNotify() {
    Callee();
}
