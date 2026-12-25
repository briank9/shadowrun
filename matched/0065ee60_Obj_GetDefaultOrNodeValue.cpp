// STATUS: MATCH
// DOES: [Network] Returns the middle one of the results of the bandwidth tests, or 128000 when there is none.
// Obj_GetDefaultOrNodeValue: cmp [count],0 + reload = a volatile re-read of count inside the if; the unfolded
// add 1 / shl 4 comes from a Tn join on the node index.
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Node { int v, a, b, c; };
struct NodeObj {
    char pad_0[8];
    unsigned int count;
    int GetDefaultOrNodeValue();
};
// FUNCTION: 0065ee60
int NodeObj::GetDefaultOrNodeValue() {
    int r = 0x1f400;
    if (count > 0) {
        unsigned n = *(volatile unsigned*)&count;
        unsigned i = Tn((n >> 1) + 1);
        r = ((Node*)((char*)this + 8))[i].v;
    }
    return r;
}
