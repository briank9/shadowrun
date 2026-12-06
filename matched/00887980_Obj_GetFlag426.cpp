// STATUS: MATCH
struct Obj_GetFlag426_T {
    unsigned char Get();
};
// FUNCTION: 00887980
unsigned char Obj_GetFlag426_T::Get() {
    return *(unsigned char*)((char*)this + 0x426);
}
