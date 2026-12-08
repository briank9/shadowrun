// STATUS: 35.6% original keeps key in ebx and rebuilds the base pointer (ecx+4) before the loop; ours returns from a separate path
struct MapBase {
  int pad_0[2];
  int* head_8;
  int* FindOrInsertKey(int* key);
};
struct Lst {
  int pad_0;
  MapBase m_4;
  int FindAndGetValue(int* key);
};
// FUNCTION: 00658ec0
int Lst::FindAndGetValue(int* key) {
  MapBase* b = &m_4;
  int* sentinel = (int*)((char*)b + 0x10);
  int* p = b->head_8;
  int r = 0;
  if (p != sentinel) {
    int kv = *key;
    do {
      if (*p == kv) break;
      p = (int*)p[2];
    } while (p != sentinel);
    if (p != sentinel) {
      int* q = b->FindOrInsertKey(key);
      r = *q;
    }
  }
  return r;
}
