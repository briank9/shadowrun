// STATUS: 84.8% failure path: original does or eax,-1; or edx,eax (we do or edx,-1)
// FLAGS: /O2 /GS- /Gy
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExA(const char* name, int level, void* info);

#pragma pack(push, 1)
struct FileAttrs {
    char pad_0[20];
    unsigned __int64 v;
    unsigned int extra[2];
};
#pragma pack(pop)

// FUNCTION: 0048b0e0
unsigned __int64 w_GetFileAttributesExA(const char* path) {
    FileAttrs fa;
    if (GetFileAttributesExA(path, 0, &fa) != 0) {
        return fa.v;
    }
    return -1;
}
