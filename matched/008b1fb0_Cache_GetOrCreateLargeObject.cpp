// STATUS: MATCH
// DOES: [Camera] Returns the camera shot with a given name and creates it at the first use.
// NAME: sr::srCinema::GetShot
// Cache_GetOrCreateLargeObject: returns the object cached for a (non-blank) key, creating the 0x340-byte
// object on first use (ctor 0x9795d0, then its InitOnce 0x978960).
struct Key {
  bool Str_IsBlankWide() const;       // 0x466dc0
};

struct Large {
  char pad_0[0x340];
  static void* operator new(unsigned int size);   // 0x4014fb
  static void operator delete(void* p);
  Large();                            // 0x9795d0
  void Ctrl_InitOnceState();          // 0x978960
};

struct Node {
  char pad_0[0x10];
  Large* obj;             // +0x10
};

struct Map;
struct FindResult {
  Map* map; Node* it; Node* end;
};

struct Map {
  FindResult* Find(FindResult* out, const Key& k);      // 0x8b1a00 (lookup holder {map, find(k), end})
};

struct Cache {
  char pad_0[0x70];
  Map map;                // +0x70
  Large* Cache_GetOrCreateLargeObject(const Key& k);
};

// FUNCTION: 008b1fb0
Large* Cache::Cache_GetOrCreateLargeObject(const Key& k) {
  Node* n = 0;
  if (k.Str_IsBlankWide())
    return 0;
  FindResult r;
  FindResult* p = map.Find(&r, k);
  if (p->map != 0)
    n = p->it;
  if (n->obj == 0) {
    n->obj = new Large();
    n->obj->Ctrl_InitOnceState();
  }
  return n->obj;
}
