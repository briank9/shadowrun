// STATUS: 22.2% odd thunk: original keeps the stack arg in esi across pushing ecx for Mat_ToQuaternion; not matched
// FLAGS: /O1 /Oy- /Gy
void __cdecl Mat_ToQuaternion(void* a);
struct Thunk_Obj {
    void Thunk_MatToQuaternion_00b3d6e0(int unused);
};
// FUNCTION: 00b3d6e0
void Thunk_Obj::Thunk_MatToQuaternion_00b3d6e0(int unused)
{
    Mat_ToQuaternion(this);
}
