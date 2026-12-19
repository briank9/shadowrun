// STATUS: MATCH
// FLAGS: /O1 /Gy
extern void* g_class_00b80d72;
int __stdcall XuiObjectIsClassOf(void* obj, void* cls);

// FUNCTION: 00b80d72
int __stdcall XuiIsClassOf(void* obj)
{
    return XuiObjectIsClassOf(obj, g_class_00b80d72) != 0;
}
