// STATUS: MATCH (batch unlisted_*: tail call virtual slot 9 on member at +0x90, null-checked)
struct Iface { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
               virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); };
struct Owner { char pad_0[0x90]; Iface* m; void F(); };

// FUNCTION: 006536a0
void Owner::F() { Iface* p = m; if (p) p->vf9(); }
