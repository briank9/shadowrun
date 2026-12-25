// STATUS: MATCH
// DOES: [Network] Returns whether the given user is in the list of the shared data at offset 0xe28.
// thiscall bool: a = GetP8(); Find(&local, arg1) on GetP8()'s object; return *r != a + 0x60
struct Sub {
    int* Find(int* out, int key);
};
struct Mgr {
    int GetP8();
    bool Foo(int arg1);
};
// FUNCTION: 006912a0
bool Mgr::Foo(int arg1) {
    int a = GetP8();
    int local;
    int* r = ((Sub*)GetP8())->Find(&local, arg1);
    return *r != a + 0x60;
}
