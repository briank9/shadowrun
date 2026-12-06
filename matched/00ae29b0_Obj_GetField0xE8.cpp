// STATUS: MATCH
struct Obj_GetField0xE8_T {
    unsigned int Get();
};
// FUNCTION: 00ae29b0
unsigned int Obj_GetField0xE8_T::Get() {
    return *(unsigned int*)((char*)this + 0xe8);
}
