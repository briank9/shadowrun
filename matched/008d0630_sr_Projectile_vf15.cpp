// STATUS: MATCH
// NAME: sr::Projectile::OnRemoved
// DOES: [Weapons] Takes the projectile out of the game; does nothing when its number is of the kind 1 and the flag at offset 0x10d of the object manager is clear; virtual function 21 of sr::Projectile.
// FILLER: no-code knob: PRI(m) is an if/else with _ReadWriteBarrier() in both arms; it emits nothing and stops the two bit tests being merged.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> inline T Tn(T x) { return x ? x : x; }
struct G { char pad_0[0x10d]; bool flag; };
extern G* g_g;
struct Fl { unsigned short lo : 13; unsigned short md : 2; unsigned short tp : 1; __forceinline unsigned Raw() const { return *(const unsigned short*)this; } };
struct P { char pad_0[4]; Fl f; unsigned short x; void Base(); void F(); };
// FUNCTION: 008d0630
void P::F() { unsigned r = f.Raw(); G* g = g_g; if (!(r & 0x8000)) { unsigned m = (r >> 13) & 3; PRI(m) if (m == 1 && !g->flag) return; } Base(); } // FILLER: see the header
