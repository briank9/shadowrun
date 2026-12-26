// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Takes room for a number of 4-byte values from the block of a menu file; 0 when it is full.
// NAME: XuiFilePool_AllocDwords_00b9795a
// FUNCTION: 00b9795a
struct Pool {
    int base;
    unsigned int limit;
    unsigned int cur;
    int __thiscall Allocate(int n);
};
int Pool::Allocate(int n)
{
    unsigned int nxt = cur + 4 * n;
    int r;
    if (nxt > limit) {
        r = 0;
    } else {
        r = base + cur;
        cur = nxt;
    }
    return r;
}
