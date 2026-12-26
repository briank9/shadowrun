// FLAGS: /O1 /Gy
// STATUS: MATCH (returns int; the bool return of the old version gave 97.2%. Table name ?w_wcsstr@@YG_NPA_W@Z is a Ghidra guess) original tests the param from memory (cmp [esp+4],0) and returns bool via neg/sbb/neg; ours uses setne | improved from 36.1% by flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Files] Tells where "://" stands in a text, or 0; so also whether it is a full locator.
// NAME: XuiLocator_HasTransport
extern "C" wchar_t* __cdecl wcsstr(wchar_t* s, const wchar_t* sub);

// FUNCTION: 00b869f0
int __stdcall w_wcsstr(wchar_t* s) {
    if (s == 0) return 0;
    return wcsstr(s, L"://") != 0;
}
