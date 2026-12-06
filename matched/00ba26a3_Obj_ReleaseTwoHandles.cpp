// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00ba26a3
extern "C" void __stdcall SafeFree_Object(void* p);
struct Ob { void* a; int b; int c; void* d; };
void __stdcall Obj_ReleaseTwoHandles(Ob* o)
{
    SafeFree_Object(o->a);
    void* d = o->d;
    o->a = 0;
    SafeFree_Object(d);
    o->d = 0;
}
