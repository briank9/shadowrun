// STATUS: MATCH
struct Sub { void Unregister(); };
struct Cinema { char pad_0[0x18]; Sub sub; void vf11(); };

// FUNCTION: 0051b5a0
void Cinema::vf11() { sub.Unregister(); }
