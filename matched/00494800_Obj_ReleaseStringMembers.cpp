// STATUS: MATCH
// DOES: [Data] Removes a setting.
// NAME: ConfigEntry::~ConfigEntry
// Non-virtual dtor of {int; WS; WS; Owned<T>}: empty body, members destroyed in reverse (EH states 1,0 = the WSs).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(s - 4, DAT_011e86d8);
  }
};

struct Inner {
  ~Inner();          // 0x478220
};

struct Owned {
  Inner* p;
  ~Owned() {
    Inner* q = p;
    if (q) {
      q->~Inner();
      Mem_FreeOrRelease(q, DAT_011e86d8);
    }
  }
};

struct Obj {
  int f0;
  WS a;
  WS b;
  Owned c;
  ~Obj();
};

// FUNCTION: 00494800
Obj::~Obj()
{
}
