// STATUS: MATCH
struct VTV {
    void vf57(int a);
};
struct Obj {
    void SendStateChangeMessage();
};
struct Weapon : VTV {
    char pad_0[0x420];
    char field_420[4];
    void vf57(int a);
};
// FUNCTION: 008907e0
void Weapon::vf57(int a) {
    VTV::vf57(a);
    field_420[2] = 1;
    reinterpret_cast<Obj*>(this)->SendStateChangeMessage();
}
