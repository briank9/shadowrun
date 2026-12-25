// STATUS: MATCH
// DOES: [Network] Creates an empty record of 128 marks and the times that belong to them.
// FILLER: J_(this) is this unchanged and makes no code of its own: it only sets the order of the stores.
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern void* w_memset(void*, int, unsigned);
struct Tick { __int64 value; Tick() : value(0x8000000000000000ui64) {} };
struct Obj {
  int first, last; Tick current; int count; char flags[128]; Tick min[128], max[128];
  Obj();
};
// FUNCTION: 0066c3c0
Obj::Obj()
{
    first = 0;
    last = 0;
    J_(this)->current.value = 0; // FILLER: see the header
    w_memset(flags, 0, 128);
    count = 0;
}
