// STATUS: MATCH
// DOES: [Physics] Clears the value behind the second argument and returns the third argument; its address is used by hkCollisionDispatcher_initTables.
// NAME: Havok_Obj_Clear_00a90150

// FUNCTION: 00a90150
int __cdecl Havok_ClearByteRet(int unused, char* out, int value)
{
    *out = 0;
    return value;
}
