// STATUS: MATCH (automatch: twin of 00467e20)
// DOES: [Data] Reads a vector of four numbers from a text.
// FUNCTION: 00468720 ?FUN_00468720@@YA_NPAPA_WPAM@Z

extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

bool FUN_00468720(wchar_t** param_1, float* param_2)
{
    wchar_t* buf = *param_1;
    int r = swscanf_s(buf, L"%g %g %g %g", param_2, param_2 + 1, param_2 + 2, param_2 + 3);
    return r <= 4;
}
