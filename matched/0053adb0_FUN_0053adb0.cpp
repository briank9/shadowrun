// STATUS: MATCH
// DOES: [Rendering] Returns the value at offset 4 of the object behind the pointer at offset 0x44, or behind the one at offset 0x40 when that is null.
// FUNCTION: 0053adb0

struct Sub {
    int f0;
    int id;
};
struct Obj {
    char pad[0x40];
    Sub* a;
    Sub* b;
    int Get();
};
int Obj::Get() {
    Sub* p = b ? b : a;
    return p->id;
}
