// STATUS: MATCH
// DOES: [Text] Cuts a file name at its last dot; copies the text first when others use it.
extern "C" __declspec(dllimport) char* __cdecl strrchr(const char* s, int c);
void __stdcall Str_Unshare(char* s);
struct FileName {
    char* s;
    FileName& StripFileExtension();
};
// FUNCTION: 00469160
FileName& FileName::StripFileExtension() {
    if (1 < *(int*)(s - 4)) {
        Str_Unshare(s);
    }
    char* p = strrchr(s, 0x2e);
    if (p != 0) {
        *p = 0;
    }
    return *this;
}
