// STATUS: MATCH
// DOES: [Network] Lets a waiting player into the running match and frees the note about them.
// FLAGS: /O2 /Gy
extern void* g_heap;
void __stdcall FreeMem(void* p, void* heap);
struct Poly { virtual void f(); int d[16]; };
struct Plain { union { struct { int a, b; }; double al; }; };
struct Derived : Plain, Poly { virtual void f(); };
struct Owner { void Call(Derived d); };
struct Node { Owner* owner; int pad; Derived obj; };
// FUNCTION: 0072df80
void Dispatch(Node* n) {
    n->owner->Call(n->obj);
    FreeMem(n, g_heap);
}
