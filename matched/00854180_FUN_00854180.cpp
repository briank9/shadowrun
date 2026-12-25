// STATUS: MATCH
// DOES: [AI] Returns the one of two places that belongs to the team or its friends: the one at offset 0x1c if that does, else the one at offset 0x20.
// if (holder->inner.Test(k)) return holder; else return alt;
struct Inner { bool Test(int a); };
struct Holder { char pad_0[0x14]; Inner in; };
struct Outer { char pad_0[0x1c]; Holder* h; Holder* alt; Holder* Find(int k); };
// FUNCTION: 00854180
Holder* Outer::Find(int k) {
    Inner& ii = h->in;
    if (ii.Test(k)) return h;
    return alt;
}
