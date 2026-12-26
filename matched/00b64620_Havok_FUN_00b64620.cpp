// STATUS: MATCH
// DOES: [Physics] Calls Struct_CopyFromSource (00b64480) with the argument, calls Matrix4x4_Copy_005048d0 on the part at +0x50 of the object with the argument plus 80 and returns the object.
// NAME: Havok_Call_Struct_CopyFromSource
// FUNCTION: 00b64620
void __stdcall ExtB6448(int x);
struct Sub { void Init(int v); };
struct Obj {
    char pad[0x50];
    Sub s;
    Obj* Method(int x);
};
Obj* Obj::Method(int x) {
    ExtB6448(x);
    s.Init(x + 0x50);
    return this;
}
