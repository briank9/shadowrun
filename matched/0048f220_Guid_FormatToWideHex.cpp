// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* buf, unsigned n, const wchar_t* fmt, ...);

struct WBuf {
    wchar_t* buf;
    void Alloc(unsigned n);
};

// FUNCTION: 0048f220
bool Guid_FormatToWideHex(WBuf* param_1, int* param_2)
{
    param_1->Alloc(0x21);
    swprintf_s(param_1->buf, 0x21, L"%016I64X%016I64X", param_2[0], param_2[1], param_2[2], param_2[3]);
    return true;
}
