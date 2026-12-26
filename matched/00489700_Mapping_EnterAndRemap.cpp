// STATUS: MATCH
// DOES: [Memory] Under the owner's lock, rewinds a stream, reports data over 0xff0000 bytes, then appends it to the existing block or allocates a new one, and copies the block's flags, position and size into the mapping.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

int Debug_Report(const wchar_t* fmt, ...);                         // 0x4811c0

#define REPORT_ERROR(fmt, a, b) do { if (Debug_Report(fmt, a, b)) __debugbreak(); } while (0)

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
  int d30; // 0x30
  const char* Text() const { return (const char*)this + 0x36; }
};

struct Owner {
  char pad0[0x144];
  _CRITICAL_SECTION cs;
  Block* Alloc(__int64 key, const char* name, int data, unsigned size, int flags); // 0x4875a0
  void Append(volatile Block* blk, int data, unsigned size, int flags);                       // 0x484660
};

struct Mapping {
  int pad0[3];
  int c0c;          // 0x0c
  int c10;          // 0x10
  int pad14;
  int d18;          // 0x18
  int pad1c;
  __int64 key;      // 0x20
  const char* name; // 0x28
  volatile Block* blk; // 0x2c
  unsigned id : 16; // 0x30
  unsigned gen : 16;
  Owner* owner;     // 0x34
  __int64 Key() const { return key; }
  const char* Name() const { return name; }
  void EnterAndRemap(Stream* s);
};

// FUNCTION: 00489700
void Mapping::EnterAndRemap(Stream* s)
{
  Owner* o = owner;
  ScopedLock lock(&o->cs);
  s->Reset(0);
  int data = s->data;
  s->pos = -20;
  unsigned size = s->size;
  if (size > 0xff0000) {
    REPORT_ERROR(L"%S is bigger than %d", Name(), 0xff0000);
  }
  if (volatile Block* cur = blk) {
    o->Append(cur, data, size, id);
  } else {
    Block* b = o->Alloc(Key(), name, data, size, id);
    blk = b;
    name = b->Text();
  }
  id = blk->d30;
  c0c = c10 = blk->d18;
  d18 = blk->d1c;
}
