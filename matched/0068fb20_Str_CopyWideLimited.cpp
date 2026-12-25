// STATUS: MATCH
// DOES: [Text] Creates a record of a value and a copy of a wide text with at most 31 characters.
// FUNCTION: 0068fb20
__declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* d, unsigned int n, const wchar_t* s, unsigned int c);
void* __cdecl memset(void* d, int c, unsigned int n);

struct StrRec {
    int id;
    wchar_t text[0x20];
    StrRec* Set(int a, const wchar_t* src);
};

StrRec* StrRec::Set(int a, const wchar_t* src)
{
    wchar_t* buf = text;
    memset(buf, 0, 0x40);
    wcsncpy_s(buf, 0x20, src, 0x1f);
    buf[0x1f] = 0;
    id = a;
    return this;
}
