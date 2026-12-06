// STATUS: MATCH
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
