// STATUS: 83.0% best so far: pointer/mask order differs (owner kept in ecx instead of esi); see scratch unlisted_7081_*
struct Hdr { int* data; int size; };
struct Owner { char pad0[0x1c]; Hdr hdr; int capAndFlags; };
void __cdecl Havok_GrowArray_00ae0ba0(Hdr* h, int elemSize);
struct Self {
    char pad0[4];
    Owner* owner;
    int count;
    void Fn();
};
// FUNCTION: 00ae0ba0
void Self::Fn()
{
    count = count - 1;
    Owner* o = owner;
    unsigned cap = o->capAndFlags & 0x3fffffff;
    Hdr* h = &o->hdr;
    if (h->size == (int)cap) Havok_GrowArray_00ae0ba0(h, 4);
    h->data[h->size] = 0x17;
    h->size = h->size + 1;
}
