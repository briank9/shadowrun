// STATUS: 45.5% wrapper pushes the constant address, but the original keeps arg3/arg4 in edx/eax before the push and never uses ecx; ours loads ecx/edx from the stack in a different order
extern int g_hud_layout_const;
void __stdcall HUD_LayoutX_Calc(int a, int b, int c, int d, int e);

// FUNCTION: 0078cdd0
void __stdcall Wrap_Fwd_0078bb50(int a, int b, int c, int d)
{
    HUD_LayoutX_Calc(a, b, c, d, (int)&g_hud_layout_const);
}
