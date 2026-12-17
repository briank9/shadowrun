// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall Sys_QueryStatus(void);

// FUNCTION: 004521c0
int Hresult_FromSysStatus(void)
{
    int r = Sys_QueryStatus();
    if (r > 0) { r = r & 0xffff; r = r | 0x80070000; }
    return r;
}
