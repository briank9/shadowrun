// STATUS: MATCH
// DOES: [Files] Shows a question of Source Depot and reads the typed answer.
// NAME: IO::ClientUser::EISDInputUser::Prompt
struct FILE_ { char d[0x20]; };
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" __declspec(dllimport) FILE_* __cdecl __iob_func(void);
extern "C" __declspec(dllimport) int __cdecl fflush(FILE_*);
extern "C" __declspec(dllimport) char* __cdecl fgets(char*, int, FILE_*);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern "C" __declspec(dllimport) wchar_t* __stdcall SysAllocStringLen(const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int, unsigned long, const char*, int, wchar_t*, int);

struct VARIANT_ { unsigned short vt; short r1, r2, r3; wchar_t* bstrVal; };
extern int g_verbosePrompt;

struct EISDInputUser {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual long __stdcall vf04(const char* prompt, VARIANT_* out, int flags);
};

// FUNCTION: 004b62b0
long __stdcall EISDInputUser::vf04(const char* prompt, VARIANT_* out, int flags)
{
    char buf[1024];
    if (flags != 0)
        return 0x80004001;
    if (g_verbosePrompt != 0)
        printf("prompt:\t");
    printf("%s", prompt);
    fflush(&__iob_func()[1]);
    fflush(&__iob_func()[0]);
    if (fgets(buf, 0x400, &__iob_func()[0]) == 0)
        buf[0] = 0;
    if (out->vt == 0) {
        unsigned int n = strnlen(buf, 0x104);
        wchar_t* w = SysAllocStringLen(0, n);
        if (w != 0) {
            int r = MultiByteToWideChar(1, 0, buf, n, w, n);
            w[r] = 0;
        }
        out->bstrVal = w;
        out->vt = 8;
        return 0;
    }
    return 0x80070057;
}
