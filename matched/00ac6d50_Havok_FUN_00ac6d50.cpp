// STATUS: 82.4% partial: original keeps the out ptr in eax (lea eax,[ecx+0x10] first); join tricks and pointer compares did not fix the register order
struct Obj { void* p; char pad_4[0xc]; int inl; void FUN_00ac6d50(bool* out); };
// FUNCTION: 00ac6d50
void Obj::FUN_00ac6d50(bool* out) { bool r = p == (void*)&inl; *(out ? out : out) = r; }
