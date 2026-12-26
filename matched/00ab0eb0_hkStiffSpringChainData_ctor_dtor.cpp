// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Creates an empty hkStiffSpringChainData on the stack and returns its vtable, for the class table.
// NAME: hkStiffSpringChainData_GetVtable
typedef unsigned short U16;
struct Flag { };
struct Ref { virtual void v0(); U16 mem, cnt; Ref(Flag) : cnt(1) {} Ref() : cnt(1) {} };
struct CD : Ref { int user; CD(Flag f) : Ref(f) {} };
struct Atom { U16 type; void* fn; CD* data; void init(CD* d); Atom(Flag) { init(data); } };
struct Atoms { Atom b; Atoms(Flag f) : b(f) {} };
struct hkArray { void* d; int n; unsigned cap; hkArray() : d(0), n(0), cap(0x80000000) {} hkArray(Flag) {} };
struct Data : CD { Atoms m; hkArray infos; float tau, damp, cfm; void v0(); Data(Flag f) : CD(f), m(f) { m.b.init(this); } };
// FUNCTION: 00ab0eb0
void* __cdecl getVtbl() { Flag f; __declspec(align(16)) Data x(f); return *(void**)&x; }
