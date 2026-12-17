// STATUS: 53.7% (x87 compare tail: original shares the out-store with cl value; ours branches per store)
// FLAGS: /O2 /Gy
struct HkF { char pad_0[0x1c]; float v; void Less(bool* out, const HkF* o); };

// FUNCTION: 00a6d960
void HkF::Less(bool* out, const HkF* o)
{
    bool r; if (v < o->v) r = true; else r = false; *out = r;
}
