// FLAGS: /O1 /Gy
// STATUS: 97.2% original tests the param from memory (cmp [esp+4],0) and returns bool via neg/sbb/neg; ours uses setne | improved from 36.1% by flags /O1 /Gy (units.py: compilation-unit flags)
extern "C" wchar_t* __cdecl wcsstr(wchar_t* s, const wchar_t* sub);

// FUNCTION: 00b869f0
bool __stdcall w_wcsstr(wchar_t* s) {
    if (s == 0) return false;
    return wcsstr(s, L"://") != 0;
}
