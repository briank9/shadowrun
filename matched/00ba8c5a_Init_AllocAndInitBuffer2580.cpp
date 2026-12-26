// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Starts the fonts of the menus: gets the memory for the corner points of letters and sets the built-in font engine.
// NAME: XuiFonts_Init
extern int g_buf_1988bd0;
extern int g_buf_1988bd8;
int __stdcall Mem_AllocWithFloatConst(int size);
void __stdcall Release_IfNotNull(int p);
int __stdcall Filter_SetCurrentDevice(int v);

// FUNCTION: 00ba8c5a
int Init_AllocAndInitBuffer2580(void)
{
  g_buf_1988bd8 = 0;
  g_buf_1988bd0 = Mem_AllocWithFloatConst(0x2580);
  if (g_buf_1988bd0 == 0) {
    return 0x8007000e;
  }
  Release_IfNotNull(g_buf_1988bd0);
  return Filter_SetCurrentDevice(0);
}
