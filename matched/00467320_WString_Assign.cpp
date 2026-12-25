// STATUS: MATCH
// DOES: [Text] Creates a shared wide text from a plain text, or an empty one from a null pointer.
#include <stddef.h>
extern "C" __declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t* s, size_t maxlen);

struct WString {
    wchar_t* data_0;
    void Helper(wchar_t* s, size_t n);
    // FUNCTION: 00467320
    WString* Assign(wchar_t* param_1);
};

// FUNCTION: 00467320
WString* WString::Assign(wchar_t* param_1)
{
    if (param_1 == 0) {
        data_0 = param_1;
        return this;
    }
    size_t sVar1 = wcsnlen(param_1, 0x7fffffff);
    Helper(param_1, sVar1 + 1);
    return this;
}
