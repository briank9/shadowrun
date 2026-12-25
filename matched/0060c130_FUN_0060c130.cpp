// STATUS: MATCH
// DOES: [Physics] Returns the game object of the body that the chosen hit belongs to (96 bytes for each hit).
int __cdecl Callee(int v);
struct Elem { char pad[0x50]; int v; char rest[0xc]; };
struct Obj {
    char pad[0x60];
    Elem* arr;
    int Fn(int i);
};
// FUNCTION: 0060c130
int Obj::Fn(int i) { Elem* e = &arr[i]; return Callee(e->v); }
