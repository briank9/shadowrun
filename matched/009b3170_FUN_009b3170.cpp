// STATUS: MATCH (unlisted_3929: store byte to a sub-object if the pointer is set)
// DOES: [Audio] If the value at +0x44 of the object is not zero, stores the low byte of the argument at +0x35 of the object at +0x44; virtual function 3C in the vtable 00f64190 (bus).
struct T { char pad_0[0x35]; unsigned char v; };
struct S { char pad_0[0x44]; T* p; void SetV(unsigned char v); };

// FUNCTION: 009b3170
void S::SetV(unsigned char v) { if (p) p->v = v; }
