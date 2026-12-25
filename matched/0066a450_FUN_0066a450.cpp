// STATUS: MATCH (from scratch, sister 00668f90 pattern: thiscall forwards this+4 to a stdcall import)
// DOES: [Network] Counts up (thread safe) the number at offset 4 of the object.
extern "C" __declspec(dllimport) void __stdcall FUN_0198b288(void *p);

struct Import_Holder {
    char pad_0[4];
    void FUN_0066a450();
};

// FUNCTION: 0066a450
void Import_Holder::FUN_0066a450() {
    FUN_0198b288((char *)this + 4);
}
