// STATUS: MATCH
// DOES: [Map] Destroys a sector of the map.
// NAME: Adept::Sector::~Sector
// Obj_DestroyMembers: non-virtual destructor: releases a ref-counted string at +0x144 and four heap buffers,
// then the base destructor (tail jmp).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct RefBuf {
  int data;
  ~RefBuf() {
    if (data != 0) {
      if (InterlockedDecrement((long*)(data - 4)) == 0)
        Mem_FreeOrRelease((void*)(data - 4), g_heap);
    }
  }
};
struct Buf {
  void* p;
  ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};

struct Base {
  ~Base() throw();
  int pad_0[0x120 / 4];
};
struct Obj : Base {
  Buf b120;
  int pad_124;
  Buf b128;
  int pad_12c;
  Buf b130;
  int pad_134;
  Buf b138;
  int pad_13c[2];
  RefBuf s144;
  ~Obj() throw();
};

// FUNCTION: 004ff580
Obj::~Obj() throw()
{
}
