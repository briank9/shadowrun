// STATUS: 54.9% original resolver uses eax and ebx register arguments instead of fastcall ecx and edx
// FLAGS: /O1 /Gy
struct Entry {
    char pad[0x2c];
    long (__stdcall *Invoke)(int, int*);
};
long __fastcall Resolve(int, int*, int, void**);
long __stdcall Lookup(int, void**);

// FUNCTION: 00b77d8f
long __stdcall CallByNameCode(int name, int code, int* out) {
    if (out == 0) return 0x80070057;
    *out = 0;
    void* resolved;
    long result = Resolve(code, &code, name, &resolved);
    if (result < 0) return result;
    Entry* entry = static_cast<Entry*>(resolved);
    if (!entry->Invoke) return 0x80300002;
    result = Lookup(code, &resolved);
    if (result < 0) return result;
    return entry->Invoke(name, out);
}
