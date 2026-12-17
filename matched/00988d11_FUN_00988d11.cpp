// STATUS: MATCH (gen_clusters: G48)
// delay-load helper PFromRva: return &__ImageBase + rva (the image base is a relocated lea constant).
extern "C" char __ImageBase;

// FUNCTION: 00988d11
void* __stdcall PFromRva_00988d11(int rva) { return &__ImageBase + rva; }
