// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00b745eb
void __stdcall Callee(int);

// FUNCTION: 00b745eb
void FUN_00b745eb(int a)
{
    Callee(a);
}
