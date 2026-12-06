// STATUS: MATCH
struct Obj_GetField0xE4_T {
    unsigned int Get();
};
// FUNCTION: 00ae2a10
unsigned int Obj_GetField0xE4_T::Get() {
    return *(unsigned int*)((char*)this + 0xe4);
}
