// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall FUN_00b75bf5(void* p, long a);

struct Node778 {
  char pad_0[4];
  unsigned flags4;
  void Run(long a);
};

// FUNCTION: 00b778f4
void Node778::Run(long a) {
  flags4 |= 1;
  FUN_00b75bf5((char*)this + 8, a);
}
