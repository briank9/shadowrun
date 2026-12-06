// STATUS: 34.5% dead esi load of the stack arg and the edi-saved this are not reproduced
// FUNCTION: 00b3d700
void __cdecl Helper_b3d540(void* p);
struct Obj {
    void Helper_61bf20();
    void F(int a);
};
void Obj::F(int a) {
    Helper_b3d540(this);
    Helper_61bf20();
}
