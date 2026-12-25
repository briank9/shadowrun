// STATUS: MATCH
// NAME: FileSearch_Close
// DOES: [Files] Closes the search for files.
extern int g_10f10f8;
extern "C" __declspec(dllimport) void __stdcall Sys_CloseRes(int h);
// FUNCTION: 0048b110
void Release_0048b110(void)
{
    if (g_10f10f8 != -1) Sys_CloseRes(g_10f10f8);
    g_10f10f8 = -1;
}
