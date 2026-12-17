// FLAGS: /O2 /Gy /EHsc
// STATUS: 77.8% - same find-loop family as 009da070 (12-byte records); register order and the mov edi,edi loop pad still differ
struct RecKey { int key; int b; int c; };
struct RecVec { int pad; RecKey* begin; RecKey* end; void Find(RecKey** out, int key); };
// FUNCTION: 009cb360
void RecVec::Find(RecKey** out, int key) {
  RecKey* it = begin;
  RecKey* e = end;
  if (it != e) {
    do {
      if (it->key == key) break;
      ++it;
    } while (it != e);
  }
  *out = it;
}
