// STATUS: MATCH
extern void __stdcall Free(void*, unsigned);
struct Pool;
extern Pool pool;
extern unsigned heap;
void* operator new[](unsigned, Pool&);
struct Array {
    unsigned* data;
    int size;
    Array(int);
};

// FUNCTION: 00bc33d0
Array::Array(int count) : data(0), size(0) {
    if (count != size) {
        if (count > 0) {
            size = count;
            data = new(pool) unsigned[count];
        } else {
            Free(data, heap);
            data = 0;
        }
    }
}
