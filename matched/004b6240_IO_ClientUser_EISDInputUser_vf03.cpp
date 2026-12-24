// STATUS: MATCH
// DOES: [Files] Turns an answer of Source Depot into the text form of Windows.
// NAME: IO::ClientUser::EISDInputUser::GetText
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" __declspec(dllimport) wchar_t* __stdcall SysAllocStringLen(const wchar_t*, unsigned);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned, unsigned, const char*, int, wchar_t*, int);
struct Source { int data; const char* text; };
struct Variant { unsigned short type; unsigned short pad[3]; wchar_t* text; };
namespace IO {
struct ClientUser {
    struct EISDInputUser {
        int vf03(Source*, Variant*);
    };
};

// FUNCTION: 004b6240
int ClientUser::EISDInputUser::vf03(Source* source, Variant* result) {
    const char* s = source->text;
    if (result->type != 0 || !s)
        return 0x80070057;
    unsigned length = strnlen(s, 260);
    wchar_t* wide = SysAllocStringLen(0, length);
    if (wide)
        wide[MultiByteToWideChar(1, 0, s, length, wide, length)] = 0;
    result->text = wide;
    result->type = 8;
    return 0;
}
}
