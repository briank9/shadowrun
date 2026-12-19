// STATUS: 70.1% cl 13.10 /O2 /Gy; redundant test eax,eax after lea [edx+8] missing
// COMPILER: 1310
// FLAGS: /O2 /Gy
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Target {
    int SetField8c(int v);
};
struct Node {
    Node* next;
    unsigned int id;
    Target* target;
};
struct Table {
    char pad[0x28];
    Node* buckets[31];
    int LookupIdAndCall(unsigned int id, int v);
};

// FUNCTION: 009a19e0
int Table::LookupIdAndCall(unsigned int id, int v) {
    Node* p = buckets[id % 31];
    while (p) {
        if (p->id == id) {
            Target** pp = Tn(&p->target);
            if (pp) {
                return (*pp)->SetField8c(v);
            }
            return 2;
        }
        p = p->next;
    }
    return 2;
}
