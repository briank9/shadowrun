// STATUS: 94.6% load of table entry lands in edx (original eax) - register choice only
// FLAGS: /O2 /Gy
extern void* g_objTable[];
extern int Netlib_LocalUser_RTTI_Type_Descriptor;
extern int sr_SrLocalUser_RTTI_Type_Descriptor;
void* __cdecl __RTDynamicCast(void* obj, int offset, void* src, void* dst, int isRef);

// FUNCTION: 00445b60
void w___RTDynamicCast(int* p)
{
    __RTDynamicCast(g_objTable[*p], 0, &Netlib_LocalUser_RTTI_Type_Descriptor,
                    &sr_SrLocalUser_RTTI_Type_Descriptor, 0);
}
