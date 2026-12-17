// STATUS: 57.6% key loaded before the sentinel test; original pushes edi/loads *key after the first je and keeps ebx=key from the entry
// FUNCTION: 00658ec0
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
int Lst::FindAndGetValue(int* key) {
  int* k = key;
  int kv = *k;
  MapBase* b = &m_4;
  int* sentinel = (int*)((char*)b + 0x10);
  int* p = b->head_8;
  int r = 0;
  if (p != sentinel) {
    do {
      if (*p == kv) break;
      p = (int*)p[2];
    } while (p != sentinel);
    if (p != sentinel) {
      int* q = b->FindOrInsertKey(k);
      r = *q;
    }
  }
  return r;
}
