// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0 of the object to zero; used by Netlib_Shutdown.
struct Byte_Obj {
    void Byte_Clear();
};
// FUNCTION: 006399d0
void Byte_Obj::Byte_Clear() { *(unsigned char*)this = 0; }
