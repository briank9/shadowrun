// STATUS: MATCH (unlisted_4175)
struct M { char pad_0[0xc]; int d[1]; int Get(int a, int b) const; };
// FUNCTION: 00ad1ba0
int M::Get(int a, int b) const { return d[b + 8 * a]; }
