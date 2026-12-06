// STATUS: MATCH
// FUNCTION: 00b85834
void __stdcall Mem_ReleaseObj(void* p);
extern void* g_b85834_obj;

// FUNCTION: 00b85834
void Global_ReleaseIfSet() {
  if (g_b85834_obj) {
    Mem_ReleaseObj(g_b85834_obj);
  }
}
