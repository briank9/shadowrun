// STATUS: 71.6% push-back of 0x30 element; original copies floats via x87 fld/fstp and stores c last
// FLAGS: /O2 /Gy
struct Vec { float x, y, z, w; };
struct Elem { Vec a; Vec b; float c; char pad[0xc]; };
void Grow(void*, int);
struct Arr { Elem* data; int size; int flags; };
struct Holder {
    char pad[0x18];
    Arr items;
    void PushBack(const Vec* v, int unused, float f);
};

// FUNCTION: 00ab0d10
void Holder::PushBack(const Vec* v, int unused, float f) {
    Arr& arr = items;
    if (arr.size == (arr.flags & 0x3fffffff)) Grow(&arr, sizeof(Elem));
    Elem& e = arr.data[arr.size++];
    e.a.x = v->x; e.a.y = v->y; e.a.z = v->z; e.a.w = v->w;
    e.c = f;
    e.b.x = v->x; e.b.y = v->y; e.b.z = v->z; e.b.w = v->w;
}
