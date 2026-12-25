// STATUS: MATCH
// DOES: [Input] Stops the user manager and clears the global pointer to the input object.
void Class_ResetPendingState();
extern void* DAT_01279fd8;

// FUNCTION: 00403270
void Shutdown_ResetPendingAndClearGlobal(void) {
  Class_ResetPendingState();
  DAT_01279fd8 = 0;
}
