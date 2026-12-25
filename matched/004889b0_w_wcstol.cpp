// STATUS: MATCH
// DOES: [Data] Reads a signed whole number from a wide text.
// FUNCTION: 004889b0
extern "C" __declspec(dllimport) long wcstol(const wchar_t* s, wchar_t** end, int base);

bool w_wcstol(wchar_t** param_1, long* param_2)
{
    wchar_t* s = *param_1;
    long v = wcstol(s, 0, 0);
    *param_2 = v;
    return true;
}
