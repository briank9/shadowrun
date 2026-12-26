// STATUS: MATCH
// DOES: [Audio] Returns the input device with the given number, or 0.
// NAME: Wwise::StreamMgr_GetDevice_009d9c40
extern int* g_9d9c40_begin;
extern int* g_9d9c40_end;
// FUNCTION: 009d9c40
int __stdcall FUN_009d9c40(unsigned i) {
  if (i >= g_9d9c40_end - g_9d9c40_begin) return 0;
  return g_9d9c40_begin[i];
}
