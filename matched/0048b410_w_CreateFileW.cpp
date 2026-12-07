// STATUS: 36.4% stack-arg forwarding order differs: original loads arg7 and arg6 into ecx/edx before the *name deref; ours loads the args in a different order
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t* name, unsigned long access, unsigned long share,
                                                              void* sec, unsigned long disposition, unsigned long flags, void* tmpl);

struct WName {
    const wchar_t* data;
};

// FUNCTION: 0048b410
void* w_CreateFileW(WName* p, unsigned long a2, unsigned long a3, void* a4, unsigned long a5, unsigned long a6, void* a7) {
    return CreateFileW(p->data, a2, a3, a4, a5, a6, a7);
}
