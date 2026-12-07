// STATUS: MATCH
// FLAGS: /O1 /Gy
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
