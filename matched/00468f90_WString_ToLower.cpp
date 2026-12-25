// STATUS: MATCH
// DOES: [Text] Changes a shared wide text to small letters; copies it first when others use it.
// FUNCTION: 00468f90
extern "C" {
    __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int maxCount);
    __declspec(dllimport) int __cdecl _wcslwr_s(wchar_t* s, unsigned int sizeInWords);
}
void __stdcall WString_Unshare(wchar_t* buf);
struct WString {
    wchar_t* m_buf;
    void ToLower();
};
void WString::ToLower() {
    if (*(int*)((char*)m_buf - 4) > 1) {
        WString_Unshare(m_buf);
    }
    wchar_t* s = m_buf;
    unsigned int n = wcsnlen(s, 0x7fffffff) + 1;
    _wcslwr_s(m_buf, n);
}
