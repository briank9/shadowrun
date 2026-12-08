// STATUS: 61.8% original keeps this in eax (mov eax,ecx first) and xors into [eax] with ecx temps; ours loads this into eax-less regs (tried member, this-local, return this, compound ops)
// FUNCTION: 005ce9d0
struct Bits { unsigned v; void Merge(unsigned* p); };
void Bits::Merge(unsigned* p)
{
    unsigned* s = &v;
    *s ^= (*p ^ *s) & 1;
    unsigned t = ((*p ^ *s) & 2) ^ *s;
    *s = t;
    t = ((*p ^ t) & 4) ^ t;
    *s = t;
    *s = ((*p ^ t) & 8) ^ t;
}
