// STATUS: MATCH
// DOES: [Files] Opens or creates a file by its shared name.
// FUNCTION: 0x0048b410
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t* name, unsigned long access, unsigned long share,
                                                              void* sec, unsigned long disposition, unsigned long flags, void* tmpl);
void* w_CreateFileW(const wchar_t** p, unsigned long a2, unsigned long a3, void* a4, unsigned long a5, unsigned long a6, void* a7) {
    const wchar_t* s = *p;
    return CreateFileW(s, a2, a3, a4, a5, a6, a7);
}
