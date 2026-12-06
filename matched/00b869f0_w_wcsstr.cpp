// STATUS: pending
extern "C" wchar_t* __cdecl wcsstr(wchar_t* s, const wchar_t* sub);

// FUNCTION: 00b869f0
bool __stdcall w_wcsstr(wchar_t* s) {
    if (s == 0) return false;
    return wcsstr(s, L"://") != 0;
}
