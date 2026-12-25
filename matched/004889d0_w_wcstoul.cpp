// STATUS: MATCH
// DOES: [Data] Reads a whole number without sign from a wide text.
// FUNCTION: 004889d0
extern "C" __declspec(dllimport) long wcstoul(const wchar_t* s, wchar_t** end, int base);

bool w_wcstoul(wchar_t** param_1, long* param_2)
{
    wchar_t* s = *param_1;
    long v = wcstoul(s, 0, 0);
    *param_2 = v;
    return true;
}
