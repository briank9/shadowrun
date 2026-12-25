// STATUS: MATCH
// DOES: [Network] Stores 16 bytes as a key part and marks it as set.
#pragma pack(push, 2)
struct Blk { __int64 q0; __int64 q1; };
struct Dst { unsigned char a; unsigned char b; Blk x; void __thiscall FUN_004530a0(const Blk* s); };
#pragma pack(pop)
// FUNCTION: 004530a0
void __thiscall Dst::FUN_004530a0(const Blk* s) { a = 0; x = *s; b = 0; }
