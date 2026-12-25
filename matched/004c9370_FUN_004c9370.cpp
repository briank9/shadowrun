// STATUS: MATCH
// DOES: [Text] Starts to build a shared text with room for the given number of characters.
// FUNCTION: 004c9370
void __stdcall Havok_FUN_004118c0(void*);
struct S { char* f_0; void* f_4; unsigned char f_8; void Havok_FUN_004c9370(void* p); };
void S::Havok_FUN_004c9370(void* p) { Havok_FUN_004118c0(p); *f_0 = 0; f_4 = p; f_8 = 1; }
