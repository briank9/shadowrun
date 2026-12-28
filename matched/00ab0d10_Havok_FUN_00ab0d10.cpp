// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a part to the chain: the points in both bodies and the length of the spring.
// NAME: hkStiffSpringChainData_addConstraintInfoInBodySpace
// FUNCTION: 00ab0d10
struct Vec { float x, y, z, w; };
struct Elem { Vec a; Vec b; float c; char pad[0xc]; };
void Grow(void*, int);
struct Arr { Elem* data; int size; int flags; };
struct Holder {
    char pad[0x18];
    Arr items;
    void PushBack(const Vec* v, const Vec* v2, float f);
};
void Holder::PushBack(const Vec* v, const Vec* v2, float f) {
    Arr& arr = items;
    if (arr.size == (arr.flags & 0x3fffffff)) Grow(&arr, sizeof(Elem));
    Elem& e = arr.data[arr.size++];
    e.a.x = v->x; e.a.y = v->y; e.a.z = v->z; e.a.w = v->w;
    e.b.x = v2->x; e.b.y = v2->y; e.b.z = v2->z; e.b.w = v2->w;
    e.c = f;
}
