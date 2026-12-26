// STATUS: pending
// DOES: [Physics] Gives out the kind of reaction to a contact from the object at offset 8 when it has one, otherwise 3.
// NAME: CollisionResponse_Get_0062dfe0
// FUNCTION: 0062dfe0
struct Inner {
    char pad0[0x0c];
    int m_0c;
    char pad10[0x02];
    unsigned char m_12;
};
struct Obj {
    int pad0;
    int pad4;
    Inner* m_08;
};
int* __cdecl f(int* out, Obj* p) {
    Inner* in = p->m_08;
    if (in && in->m_12) {
        *out = in->m_0c;
    } else {
        *out = 3;
    }
    return out;
}
