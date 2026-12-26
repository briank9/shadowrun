// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Forbids two collision groups to touch each other.
// NAME: hkGroupFilter_disableCollisionsBetween
struct G { char pad_0[0x34]; unsigned bits[64]; void ClearPair(int i, int j); };

// FUNCTION: 00a63540
void G::ClearPair(int i, int j)
{
    bits[i] &= ~(1u << j);
    bits[j] &= ~(1u << i);
}
