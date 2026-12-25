// STATUS: MATCH (gen_clusters: G48)
// DOES: [Shared] Returns the argument plus 0x400000.
// delay-load helper PFromRva: return &__ImageBase + rva (the image base is a relocated lea constant).
extern "C" char __ImageBase;

// FUNCTION: 00988d38
void* __stdcall PFromRva_00988d38(int rva) { return &__ImageBase + rva; }
