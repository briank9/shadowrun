// STATUS: MATCH
// FLAGS: /O1 /Gy
void Wrap_00ba9b12(void);
extern void* DAT_01988b98;
extern int DAT_01988bac;
extern int DAT_01988b9c;
extern int DAT_01988ba0;

typedef void (__stdcall *VSlotFn)(void*);

// FUNCTION: 00ba5e27
int Shutdown_ReleaseDat01988b98(void)
{
  Wrap_00ba9b12();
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
