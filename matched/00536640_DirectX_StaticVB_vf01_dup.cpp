// STATUS: MATCH
// DOES: [Core] Gives the object behind the pointer at offset 4 back through virtual function 12 of the object that it points to.
namespace DirectX {
struct StaticVB {
    char pad_0[4];
    void* field_04;
    void vf01_dup();
};
}
// FUNCTION: 00536640
void DirectX::StaticVB::vf01_dup() {
    typedef void (__stdcall *Fn)(void*);
    void* o = field_04;
    (*(Fn*)((char*)*(void**)o + 0x30))(o);
}
