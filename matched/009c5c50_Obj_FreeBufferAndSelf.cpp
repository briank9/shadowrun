// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties a play list, destroys it and frees its memory.
// NAME: Wwise::Playlist_DestroyA
extern int g_p;
void Fr(int, void*);
struct Arr { int c; void* b; void* e; void Term() { if (b) { e = b; Fr(g_p, b); b = 0; e = 0; c = 0; } } };
struct O { virtual ~O(); Arr a; void D(); };
template<class T> void Del(T* p) { if (p) delete p; Fr(g_p, p); }

// FUNCTION: 009c5c50
void O::D() { a.Term(); Del(this); }
