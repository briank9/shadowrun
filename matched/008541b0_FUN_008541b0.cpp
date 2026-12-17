// STATUS: MATCH
// same as 00854180 with the holder/alt pointers at +0x28/+0x2c
struct Inner { bool Test(int a); };
struct Holder { char pad_0[0x14]; Inner in; };
struct Outer { char pad_0[0x28]; Holder* h; Holder* alt; Holder* Find(int k); };
// FUNCTION: 008541b0
Holder* Outer::Find(int k) {
    Inner& ii = h->in;
    if (ii.Test(k)) return h;
    return alt;
}
