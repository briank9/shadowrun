// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Handles a notice of the Windows input method: suggestions changed (3), closed (4) or opened (5), input mode changed (8).
// NAME: XuiMultilineEdit_OnImeNotify

void __stdcall Ime_SetCandidateHandle(unsigned h);
void __stdcall Obj_ReleaseBufferPair(void);
void __stdcall Ime_ClearHandleAndUpdate(unsigned h);
void __stdcall Input_GetLayoutLocaleName(unsigned h);

// FUNCTION: 00b9ed97
void __stdcall Obj_DispatchOpByCode(unsigned param_1, unsigned param_2, int param_3, unsigned param_4)
{
  switch (param_3) {
  case 3:
    Ime_SetCandidateHandle(param_1);
    break;
  case 4:
    Obj_ReleaseBufferPair();
    break;
  case 5:
    Ime_ClearHandleAndUpdate(param_1);
    break;
  case 8:
    Input_GetLayoutLocaleName(param_1);
    break;
  }
}
