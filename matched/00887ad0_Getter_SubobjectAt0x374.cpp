// STATUS: MATCH
// DOES: [Effects] Returns the address of the part at offset 0x374 of the object.
struct Getter_SubobjectAt0x374_T {
    char* Get();
};
// FUNCTION: 00887ad0
char* Getter_SubobjectAt0x374_T::Get() {
    return (char*)this + 0x374;
}
