// STATUS: MATCH
// DOES: [Animation] Copies the global transitions to the new object and sets its two event ids to -1.
// FLAGS: /O2 /Oy /Gy /GS-
struct Info { int getStride() const; }; struct Arr { char* data; int size; };
struct Obj { int d[2]; Obj(void* o, const char* name); int* getPtr(int i); const Info* getInfo() const; Arr* getArr(); };
static __declspec(noinline) void Copy(Obj& s, Obj& d)
{
    int ss = s.getInfo()->getStride();
    int ds = d.getInfo()->getStride();
    Arr* sa = s.getArr(); Arr* da = d.getArr();
    const char* sp = sa->data; int n = sa->size; char* dp = da->data;
    for (int i = 0; i < n; ++i) { *(int*)dp = *(const int*)sp; sp += ss; dp += ds; }
}
// FUNCTION: 00a98d40
void __cdecl fixup_00a98d40(void* a, void* b)
{
    Obj f1(a, "globalTransitions"); Obj f2(b, "globalTransitions"); Copy(f1, f2);
    Obj f3(b, "returnToPreviousStateEventId");
    Obj f4(b, "randomTransitionEventId");
    *f3.getPtr(0) = -1;
    *f4.getPtr(0) = -1;
}
