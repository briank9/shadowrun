// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Obj_ZeroInit (00993580) with the argument; used by Wwise::Thread_InitMonitor.
void Callee();

// FUNCTION: 00993760
void Wwise_Obj_ZeroInit() {
    Callee();
}
