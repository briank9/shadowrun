// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Handle_FindNodeValue (00b75b31) with the argument and the value in the global 019871e4 and returns whether its result is not zero; used by Obj_DispatchMessageCodes.
extern void* g_class_00b80d72;
int __stdcall XuiObjectIsClassOf(void* obj, void* cls);

// FUNCTION: 00b80d72
int __stdcall XuiIsClassOf(void* obj)
{
    return XuiObjectIsClassOf(obj, g_class_00b80d72) != 0;
}
