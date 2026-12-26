// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Resource_LoadByName (00b83ec3) with 5 arguments and returns its result; used by Obj_DispatchMessageCodes.
int __stdcall Resource_LoadByName(int a, int b, int c, int d, int flag);

// FUNCTION: 00b84080
int __stdcall Wrap_LoadResourceByNameNoFlag(int a, int b, int c, int d) {
    return Resource_LoadByName(a, b, c, d, 0);
}
