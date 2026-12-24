// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct Ev { void* self; void* item; int res; };
struct L { virtual void v0(Ev& e); };
struct Arr { L** d; int n; int cap; int getSize() const { return n; } L*& operator[](int i) { return d[i]; } };
struct P { char pad[0x58]; Arr a; int notify(void* item); };
// DOES: [Physics] Tells every overlap listener of the phantom, last one first, about a new collidable and returns the answer they left in the event.
// FUNCTION: 00aae0e0
int P::notify(void* item) {
    Ev e; e.item = item; e.self = this; e.res = 0;
    for (int i = a.getSize() - 1; i >= 0; i--) { if (a[i] != 0) a[i]->v0(e); }
    return e.res;
}
