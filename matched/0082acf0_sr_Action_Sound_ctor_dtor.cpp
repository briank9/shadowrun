// STATUS: MATCH
// DOES: [Audio] Destroys the mission script action for sounds.
// NAME: sr::Action_Sound::~Action_Sound
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct String {
  char* data;
  long* Rc() { return (long*)(data - 4); }
  ~String() {
    if (data && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
  }
};
namespace gaia {
struct Action {
  char pad[0x54];
  virtual ~Action();
};
}

namespace sr {
struct Action_Sound : gaia::Action {
  int field_58;
  String first;
  String second;
  virtual ~Action_Sound();
};

// FUNCTION: 0082acf0
Action_Sound::~Action_Sound() {}
}
