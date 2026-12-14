// STATUS: 84.5% Sentinel arrays match but reset stores and memset arguments are scheduled differently
extern void* w_memset(void*, int, unsigned);

struct Tick {
  __int64 value;
  Tick() : value(0x8000000000000000ui64) {}
};
struct Obj {
  int first, last;
  Tick current;
  int count;
  char flags[128];
  Tick min[128], max[128];
  Obj();
};

// FUNCTION: 0066c3c0
Obj::Obj() {
  last = 0;
  first = 0;
  current.value = 0;
  w_memset(flags, 0, sizeof flags);
  count = 0;
}
