// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 4 of the object.
struct Class_GetField4_Obj {
    unsigned int Class_GetField4();
};
// FUNCTION: 00661b20
unsigned int Class_GetField4_Obj::Class_GetField4() { return *(unsigned int*)((char*)this + 0x4); }
