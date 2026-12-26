// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives out a stored value of a listener; returns 0x1f for a number above 7.
// NAME: Wwise::Listeners_GetConeValue_009cbc10
struct Entry { int val; char pad[0x74]; };
extern Entry g_arr[8];
// FUNCTION: 009cbc10
int fn(unsigned int idx, int* out) {
    if (idx >= 8) return 0x1f;
    *out = g_arr[idx].val;
    return 1;
}
