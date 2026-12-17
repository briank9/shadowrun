// STATUS: MATCH
// cdecl wrapper: forwards (id, p) to the cdecl MemoryMgr::Free and returns its result (eax left alone).
int __cdecl Wwise_Free_9d9150(int id, void* p);

// FUNCTION: 009c75b0
int Wwise_FUN_009c75b0(void* p, int id) {
  return Wwise_Free_9d9150(id, p);
}
