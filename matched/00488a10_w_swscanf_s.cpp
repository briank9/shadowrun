// STATUS: 86.4% register order: original loads out into eax and *src into ecx before the zero store; ours puts out in ecx and reloads it
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

// FUNCTION: 00488a10
int w_swscanf_s(const wchar_t** src, float* out) {
    float* o = out;
    const wchar_t* s = *src;
    *o = 0.0f;
    return !(swscanf_s(s, L"%f", o) - 1);
}
