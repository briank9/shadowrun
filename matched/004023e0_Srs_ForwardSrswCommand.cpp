// STATUS: 91.7% only block order differs: original puts the shared `xor eax,eax; jmp` fail block before the call block (ours after it); no source shape tried moved it
typedef unsigned int size_t;
typedef unsigned int rsize_t;
typedef int errno_t;
extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char*, size_t);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) errno_t __cdecl strcpy_s(char*, rsize_t, const char*);
extern "C" __declspec(dllimport) errno_t __cdecl strcat_s(char*, rsize_t, const char*);
int __cdecl Startup_LoadExeDirAndRun(const char* name);

struct SrswArgs { unsigned size; int pad[2]; const char* name; };

// FUNCTION: 004023e0
int __stdcall Srs_ForwardSrswCommand(int kind, SrswArgs* args)
{
    switch (kind) {
    case 1:
        if (args->size >= 0x24) {
            const char* name = args->name;
            char prefix[] = "srs_";
            size_t len = strnlen(prefix, 5);
            char wprefix[] = "srsw_";
            char buf[260];
            if (strncmp(name, prefix, len) == 0 &&
                strcpy_s(buf, 260, wprefix) == 0 &&
                strcat_s(buf, 260, name + len) == 0)
                return Startup_LoadExeDirAndRun(buf);
        }
        break;
    }
    return 0;
}
