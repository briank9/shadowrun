// FLAGS: /O1 /Gy
// STATUS: MATCH (unlisted_3848 batch: stdcall forwarder, args passed swapped)
// DOES: [UI] Calls Variant_SetTypeStringCopy (00b85da5) with the second argument and the first argument and returns its result.
// NAME: Xui_Call_Variant_SetTypeStringCopy_00b74fe9
int __stdcall Callee_00b85da5(int x, int y);

// FUNCTION: 00b74fe9
int __stdcall FUN_00b74fe9(int a, int b)
{
    return Callee_00b85da5(b, a);
}
