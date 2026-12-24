// STATUS: MATCH
// DOES: [Physics] Removes every stored pair with the given entity and stops listening to that entity.
// FLAGS: /O2 /Gy /EHs-c-
struct Pair { void* a; void* b; };
template<class T> struct Arr { T* d; int n; int c; void removeAt(int i) { --n; d[i] = d[n]; } T& operator[](int i) { return d[i]; } };
struct Listener; struct Entity { void removeListener(Listener* p); };
struct Listener { void* vt; Arr<Pair> pairs; void removeEntity(Entity* e); };
// FUNCTION: 00b56590
void Listener::removeEntity(Entity* e) {
    int i = 0; while (i < pairs.n) { if (!(pairs[i].a == e || pairs[i].b == e)) i++; else pairs.removeAt(i); }
    e->removeListener(((char*)this - 0x30) ? this : 0);
}
