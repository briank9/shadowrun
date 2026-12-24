// STATUS: MATCH
// DOES: [Rendering] Looks up the number that belongs to a name in the second list of names of the shader parameter table.
// NAME: Elemental::ConstantTable::FindSecondNumber
// Map_LookupValueByKey: copies the key into a refcounted wide string, finds it in the map at +0x40,
// writes the node value (+0x10) to *out and returns true if found.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_StringHeap;

struct WString {
  wchar_t* p;
  WString(const wchar_t* s);
  ~WString() {
    if (p != 0) {
      if (InterlockedDecrement((long*)p - 1) == 0)
        Mem_FreeOrRelease((long*)p - 1, g_StringHeap);
    }
  }
};

struct Node { char pad_0[0x10]; int value; };
struct Map {
  int pad_0;
  Node* head;
  Node** Find(Node** where, WString* key) throw();
};

struct Owner {
  char pad_0[0x54];
  Map* map;
  bool LookupValueByKey(const WString& key, int* out);
};

// FUNCTION: 0057c4b0
bool Owner::LookupValueByKey(const WString& key, int* out) {
  if (map == 0) return false;
  Node* n;
  Node* end;
  {
    WString k(key.p);
    Map* m = map;
    Node* it;
    n = *m->Find(&it, &k);
    end = m->head;
  }
  if (n != end) {
    *out = n->value;
    return true;
  }
  return false;
}
