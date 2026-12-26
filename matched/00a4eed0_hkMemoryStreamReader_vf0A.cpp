// STATUS: MATCH
// DOES: [Core] Returns the value at +0x0c of the object; virtual function 0A of hkMemoryStreamReader.
// NAME: hkMemoryStreamReader_GetValue_0c
struct GetField0C_Obj {
    unsigned int GetField0C();
};
// FUNCTION: 00a4eed0
unsigned int GetField0C_Obj::GetField0C() { return *(unsigned int*)((char*)this + 0xC); }
