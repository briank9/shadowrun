// STATUS: MATCH
// FLAGS: /O1 /Gy /Oi
#include <string.h>
struct XuiString {
    void Append(const wchar_t* s, size_t len);
    void AppendWide(const wchar_t* s);
};

// FUNCTION: 00b9212c
void XuiString::AppendWide(const wchar_t* s) {
    Append(s, wcslen(s));
}
