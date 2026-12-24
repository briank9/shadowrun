// STATUS: 80.4% - unneeded volatile removed; original keeps data in eax and pushes data/size/flags before the blk branch (dword load + and 0xffff); ours narrows to movzx and reloads data per branch
// DOES: [Memory] Under the owner's lock, rewinds a stream, reports data over 0xff0000 bytes, then appends it to the existing block or allocates a new one, and copies the block's flags, position and size into the mapping.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

int Debug_Report(const wchar_t* fmt, ...);                         // 0x4811c0

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Reset(int);
  int pos;          // 0x04
  int pad08[2];
  int data;         // 0x10
  int pad14;
  unsigned size;    // 0x18
};

struct Block {
  char pad0[0x18];
  int d18;          // 0x18
  int d1c;          // 0x1c
  char pad20[0x10];
  volatile int d30; // 0x30
};

struct Owner {
  char pad0[0x144];
  _CRITICAL_SECTION cs;
  Block* Alloc(int a, int b, const char* name, int data, unsigned size, unsigned flags); // 0x4875a0
  void Append(Block* blk, int data, unsigned size, unsigned flags);                       // 0x484660
};

struct Fl { unsigned short id; unsigned short gen; };

struct Mapping {
  int pad0[3];
  int c0c;          // 0x0c
  int c10;          // 0x10
  int pad14;
  int d18;          // 0x18
  int pad1c;
  int a20;          // 0x20
  int a24;          // 0x24
  const char* name; // 0x28
  Block* volatile blk; // 0x2c
  unsigned flags; // 0x30
  Owner* owner;     // 0x34
  void EnterAndRemap(Stream* s);
};

// FUNCTION: 00489700
void Mapping::EnterAndRemap(Stream* s)
{
  Owner* o = owner;
  ScopedLock lock(&o->cs);
  s->Reset(0);
  unsigned size;
  int data;
  data = s->data;
  s->pos = -20;
  size = s->size;
  if (size > 0xff0000) {
    if (Debug_Report(L"%S is bigger than %d", name, 0xff0000))
      __debugbreak();
  }
  unsigned f = flags & 0xffff;
  Block* cur = blk;
  if (cur)
    o->Append(cur, data, size, f);
  else {
    Block* b = o->Alloc(a20, a24, name, data, size, f);
    blk = b;
    name = (const char*)b + 0x36;
  }
  *(volatile unsigned short*)&flags = (unsigned short)blk->d30;
  int v = blk->d18;
  c10 = v;
  c0c = v;
  d18 = blk->d1c;
}
