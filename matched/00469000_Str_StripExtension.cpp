// STATUS: MATCH
// DOES: [Text] Cuts a wide file name at its last dot; copies the text first when others use it.
// Wide string object: cut the extension at the last '.', copy-on-write first when the buffer is shared.
#include <stddef.h>

extern "C" __declspec(dllimport) wchar_t* __cdecl wcsrchr(const wchar_t* s, wchar_t c);
void __stdcall Str_CopyBeforeWrite(wchar_t* p);

struct StrObj {
    wchar_t* data;
    StrObj& StripExtension();
};

// FUNCTION: 00469000
StrObj& StrObj::StripExtension() {
    if (*(int*)((char*)data - 4) > 1) {
        Str_CopyBeforeWrite(data);
    }
    wchar_t* p = wcsrchr(data, L'.');
    if (p != NULL) {
        *p = 0;
    }
    return *this;
}
