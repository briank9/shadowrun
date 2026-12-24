// STATUS: MATCH
// Entry_RemoveAndReleaseStr: find the entry whose key == k in the pointer vector at +0xb0, destroy it (clear +8,
// release the refcounted string at +0xc, free it) and erase it from the vector (VS2005 vector::erase, memmove_s).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Removes a marker for a place or object from the HUD.
// NAME: sr::HUDNavPoint::Remove
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Str {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~Str() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct Entry {
  int key;      // +0
  int f_4;
  int f_8;      // +8
  Str name;     // +0xc
  ~Entry() throw() { f_8 = 0; }
};

struct Owner {
  char pad_0[0xb0];
  std::vector<Entry*> entries;   // +0xb0
  void Remove(int k);
};

// FUNCTION: 00900230
void Owner::Remove(int k) {
  for (std::vector<Entry*>::iterator it = entries.begin(); it != entries.end(); ++it) {
    if ((*it)->key == k) {
      Entry* e = *it;
      e->~Entry();
      Mem_FreeOrRelease(e, DAT_011e86d8);
      entries.erase(it);
      return;
    }
  }
}
