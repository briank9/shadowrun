// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Reflection] Hands every entry of a list to a registering function.
// NAME: hkVersionUtil_RegisterList_00b4d420
// Havok: walks n 8-byte slots starting at this+4 (owner in ecx, count in eax, target in ebx: a register-convention
// static, the caller below gives it that ABI). Each non-null slot p becomes t->VF3(p->Sub()) (vtable slot 3).
struct Node { void* Sub(); };
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* VF3(void* x); };
struct Slot { Node* p; int pad; };
struct Owner { int pad0; Slot slots[1]; };

void Havok_Walk_00b4d420(int n, Owner* o, Obj* t);

// FUNCTION: 00b4d420
static __declspec(noinline) void Havok_Walk_Fn_00b4d420(int n, Owner* o, Obj* t)
{
    if (n > 0) {
        Slot* s = (Slot*)((char*)o + 4);
        int c = n;
        do {
            if (s->p) s->p = (Node*)t->VF3(s->p->Sub());
            s = s + 1;
        } while (--c != 0);
    }
}

void Havok_Walk_00b4d420(int n, Owner* o, Obj* t)
{
    Havok_Walk_Fn_00b4d420(n, o, t);
}
