// STATUS: MATCH
// DOES: [Network] Calls virtual function 12 of all objects of a list, one after the other.
struct Rng { int local_c; int* begin; int* end; };
void __stdcall Iter_CopyRangeFromContainer(Rng* r);
typedef void (__thiscall *Slot28)(void* self, int a);

// FUNCTION: 0085fda0
void __stdcall Dispatch_ForEachCall0x30(int p) {
    Rng r;
    Iter_CopyRangeFromContainer(&r);
    int* it = r.begin;
    int* e = r.end;
    for (; it != e; ) {
        void** obj = (void**)*it;
        Slot28 fn = (Slot28)((void**)*obj)[12];
        it = it + 1;
        fn(obj, p);
    }
}
