// STATUS: MATCH (automatch: twin of 00ae2a10)
struct Obj_GetField0xE4_T {
    unsigned int Get();
};
// FUNCTION: 007c29f0
unsigned int Obj_GetField0xE4_T::Get() {
    return *(unsigned int*)((char*)this + 0xe4);
}
