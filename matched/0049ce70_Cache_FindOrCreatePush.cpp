// STATUS: MATCH
// DOES: [Loading] Asks for a resource to be loaded and puts the request into the given queue of things to wait for.
struct Entry { int f0; int value; };
struct Ref {
  Entry* p;
  ~Ref();                       // 00489250
};
struct IntQueue {
  void push_back(const int& v); // 00476050
};
Ref __cdecl Cache_FindOrCreateLocked(int a, int b, int c, int d, int e);   // 0049c4d0

// FUNCTION: 0049ce70
void __cdecl Cache_FindOrCreatePush(int a, int b, int c, int d, int e, IntQueue* q) {
  Ref r = Cache_FindOrCreateLocked(a, b, c, d, e);
  if (r.p) {
    int v = r.p->value;
    q->push_back(v);
  }
}
