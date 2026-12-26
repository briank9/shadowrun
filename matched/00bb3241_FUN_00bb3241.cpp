// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Calls Hdr_ValidateVersion (00bb31c0) with 5 arguments; used by Render_DrawRectIntoSlot.
// NAME: Call_Hdr_ValidateVersion
void __stdcall Api_00bb31c0(int a, int b, int c, int d, int e);

// FUNCTION: 00bb3241
void __stdcall FUN_00bb3241(int a, int b, int c, int d)
{
    Api_00bb31c0(a, b, c, d, -1);
}
