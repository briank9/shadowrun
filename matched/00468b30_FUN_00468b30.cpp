// STATUS: MATCH (automatch: twin of 004682d0)
// DOES: [Data] Reads a 2D transform of six numbers from a text and returns whether all were found.
extern "C" __declspec(dllimport) int swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

// FUNCTION: 00468b30
bool FUN_00468b30(const wchar_t** param_1, float* param_2)
{
    const wchar_t* s = *param_1;
    int r = swscanf_s(s, L"%g %g %g %g %g %g",
                      &param_2[0], &param_2[3], &param_2[1],
                      &param_2[4], &param_2[2], &param_2[5]);
    return r == 6;
}
