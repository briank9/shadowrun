// STATUS: MATCH (batch unlisted_*: tail call virtual slot 7 on member at +0x90, null-checked)
// DOES: [Network] Calls virtual function 7 (table offset 0x1c) of the object behind the pointer at offset 0x90; does nothing when the 32-bit value at offset 0x90 of the object is zero.
struct Iface { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
               virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); };
struct Owner { char pad_0[0x90]; Iface* m; void F(); };

// FUNCTION: 00653640
void Owner::F() { Iface* p = m; if (p) p->vf7(); }
