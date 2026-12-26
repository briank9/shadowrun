// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
// DOES: [Image] Calls virtual function 54 of the object at +0x0c of the first argument with 8 arguments; virtual function 17 in the vtable 00ff3660.
typedef void (__stdcall *VfSlot150)(void* self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);

// FUNCTION: 00bab27c
void __stdcall Wrap_VfCall150(int param_1, int param_2, int param_3, int param_4,
                              int param_5, int param_6, int param_7, int param_8, int param_9)
{
  int* sub = *(int**)(param_1 + 0xc);
  ((VfSlot150)((*(int**)sub)[0x150 / 4]))(sub, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9);
}
