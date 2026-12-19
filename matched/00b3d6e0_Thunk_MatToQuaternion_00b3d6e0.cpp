// FUNCTION: 00b3d6e0
extern void __cdecl MatToQuat(void* mat);
struct Quat {
    void FromMat(void* mat);
};
void Quat::FromMat(void* mat) {
    MatToQuat(this);
}
