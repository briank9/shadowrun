// STATUS: MATCH
struct Byte_Obj {
    void Byte_Clear();
};
// FUNCTION: 006399d0
void Byte_Obj::Byte_Clear() { *(unsigned char*)this = 0; }
