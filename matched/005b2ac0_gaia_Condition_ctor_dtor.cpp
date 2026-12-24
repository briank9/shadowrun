// STATUS: MATCH
// DOES: [Game logic] Destroys the basic part of a mission script condition.
// NAME: gaia::Condition::~Condition
// gaia::Condition destructor: Str24 member at +0x24 (out-of-line dtor), refcounted string at +0x1c (inline release),
// base AICoreObject.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct AICoreObject {
  AICoreObject(int p);
  virtual ~AICoreObject();
  char pad_4[0x18];
};

struct Str24 {
  int data[0xb];
  Str24();
  ~Str24();
};

namespace gaia {
struct Condition : AICoreObject {
  RefStr f1c;
  char f20;
  char f21;
  Str24 f24;
  float f50;
  int f54;
  int f58;
  double f60;
  Condition(int p);
  virtual ~Condition();
};

// FUNCTION: 005b2ac0
Condition::~Condition() {
}
}
