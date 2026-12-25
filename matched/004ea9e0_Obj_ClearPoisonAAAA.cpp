// STATUS: MATCH
// DOES: [Text] Destroys a displayed text: takes it out of the global manager of displayed texts and fills its first value with 0xaaaaaaaa.
// Obj_ClearPoisonAAAA: releases this via the global pool object, then stamps the first dword with 0xAAAAAAAA.
struct Pool {
  void Release(void* p);
};

extern Pool* g_pool;

struct Obj {
  unsigned int field_0;
  void Obj_ClearPoisonAAAA();
};

// FUNCTION: 004ea9e0
void Obj::Obj_ClearPoisonAAAA() {
  g_pool->Release(this);
  field_0 = 0xaaaaaaaa;
}
