// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x0c of the object; virtual function 02 of hkDefaultBuiltinTypeRegistry.
// NAME: hkDefaultBuiltinTypeRegistry_GetValue_0c
struct GetField0C_Obj {
    unsigned int GetField0C();
};
// FUNCTION: 00b50440
unsigned int GetField0C_Obj::GetField0C() { return *(unsigned int*)((char*)this + 0xC); }
