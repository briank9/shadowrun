// STATUS: MATCH
// DOES: [Physics] Copies a collector with its nearest ray hit.
// thiscall(const Outer* s): f4 = s->f4; sub.CopyFrom(&s->sub); sub.m50 = s->sub.m50; returns this.
struct SubA { char pad_0[0x50]; int m50; void CopyFrom(const SubA* s); };
struct OuterA { char pad_0[4]; float f4; char pad_8[8]; SubA sub; OuterA* Init(const OuterA* s); };

// FUNCTION: 0060d7b0
OuterA* OuterA::Init(const OuterA* s) {
    const SubA* src = &s->sub;
    SubA* d = &sub;
    f4 = s->f4;
    d->CopyFrom(src);
    d->m50 = src->m50;
    return this;
}
