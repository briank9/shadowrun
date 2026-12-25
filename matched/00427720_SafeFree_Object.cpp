// STATUS: MATCH
// NAME: XuiMem_Free
// DOES: [Memory] Frees memory of the menu library, unless the pointer is null.
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(int p, unsigned int tag);

// FUNCTION: 00427720
void __stdcall SafeFree_Object(int p) {
  if (p != 0) {
    Mem_FreeOrRelease(p, 0x24180000);
  }
}
