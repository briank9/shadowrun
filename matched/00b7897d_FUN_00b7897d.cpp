// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [HUD] Returns the table with the two stroke properties (width and colour) of a UI element type.
struct PropVal { int type; int a; int b; };
struct PropDef {
    int flags; int id; int type; int extra;
    const wchar_t* name;
    int f14; const void* f18; int f1c; int f20;
    void (__cdecl* cb)();
    PropVal def;
};
__forceinline int Id(int i) { return i; }

const void* __cdecl GetA();
const void* __cdecl GetB();
void __cdecl CbA();
void __cdecl CbB();

// FUNCTION: 00b7897d
const PropDef* __stdcall GetPropDefs(int* outCount) {
    static PropDef tbl[] = {
        { 0, Id(0), 4, 0, L"StrokeWidth", 4, GetA(), 0, 0, CbA },
        { 0, Id(1), 8, 0, L"StrokeColor", 6, GetB(), 0, 0, CbB },
    };
    *outCount = 2;
    return tbl;
}
