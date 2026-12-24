// STATUS: MATCH
// DOES: [Core] Creates a list for a number of 3D points.
// NAME: Vec3Array_Construct_006c8ef0
extern void __stdcall Free(void*, unsigned);
struct Pool;
extern Pool pool;
extern unsigned heap;
void* operator new[](unsigned, Pool&);
struct Elem12 {
    unsigned v[3];
};
struct Array12 {
    Elem12* data;
    int size;
    Array12(int);
};
// FUNCTION: 006c8ef0
Array12::Array12(int count) : data(0), size(0) {
    if (count != size) {
        if (count > 0) {
            size = count;
            data = new(pool) Elem12[count];
        } else {
            Free(data, heap);
            data = 0;
        }
    }
}
