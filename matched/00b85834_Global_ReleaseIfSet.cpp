// STATUS: MATCH
// DOES: [UI] If the value in the global 0198867c is not zero, calls Ctl_SetActiveTarget (00b857ba) with the value in the global 0198867c; used by Slot_SetOrClearHandle.
// FUNCTION: 00b85834
void __stdcall Mem_ReleaseObj(void* p);
extern void* g_b85834_obj;

// FUNCTION: 00b85834
void Global_ReleaseIfSet() {
  if (g_b85834_obj) {
    Mem_ReleaseObj(g_b85834_obj);
  }
}
