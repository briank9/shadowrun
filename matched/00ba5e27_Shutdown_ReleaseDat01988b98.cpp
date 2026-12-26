// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Ends the menu drawing: frees the fonts and the device object and clears the settings.
// NAME: XuiRenderUninit
void Wrap_00ba9b73(void);
extern void* DAT_01988b98;
extern int DAT_01988bac;
extern int DAT_01988b9c;
extern int DAT_01988ba0;

typedef void (__stdcall *VSlotFn)(void*);

// FUNCTION: 00ba5e27
int Shutdown_ReleaseDat01988b98(void)
{
  Wrap_00ba9b73();
  void* p = DAT_01988b98;
  if (p != 0) {
    ((VSlotFn)(*(void***)p)[1])(p);
  }
  DAT_01988b98 = 0;
  DAT_01988bac = 0;
  DAT_01988b9c = 0;
  DAT_01988ba0 = 0;
  return 0;
}
