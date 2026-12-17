// STATUS: MATCH (unlisted_3929: store byte to a sub-object if the pointer is set)
struct T { char pad_0[0x35]; unsigned char v; };
struct S { char pad_0[0x44]; T* p; void SetV(unsigned char v); };

// FUNCTION: 009b3170
void S::SetV(unsigned char v) { if (p) p->v = v; }
