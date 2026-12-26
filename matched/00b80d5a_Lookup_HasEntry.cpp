// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Calls Handle_FindNodeValue (00b75b31) with the argument and the value in the global 019871e0 and returns whether its result is not zero; used by Obj_DispatchMessageCodes.
extern int DAT_019871e0;
int __stdcall FUN_00b75b31(int a, int b);
// FUNCTION: 00b80d5a
bool __stdcall Lookup_HasEntry(int param_1) {
    return FUN_00b75b31(param_1, DAT_019871e0) != 0;
}
