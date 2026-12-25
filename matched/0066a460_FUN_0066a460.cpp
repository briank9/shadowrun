// STATUS: MATCH
// DOES: [Network] Stores a listener at offset 0x38 and counts one more user of it, unless it is null.
extern void (__stdcall* g_fp_198b288)(void*);
struct Ctx { char pad_0[0x38]; void* f38; void Set(void* p); };
// FUNCTION: 0066a460
void Ctx::Set(void* p) {
  f38 = p;
  if (p) g_fp_198b288((char*)p + 4);
}
