// STATUS: MATCH
// DOES: [Core] Creates an array of 16-byte records with a given size.
// NAME: Array16_InitSized_00577020
extern void __stdcall Free(void*, unsigned);
struct Pool;
extern Pool pool;
extern unsigned heap;
void* operator new[](unsigned, Pool&);
struct Elem16 {
    unsigned v[4];
};
struct Array16 {
    Elem16* data;
    int size;
    Array16(int);
};
// FUNCTION: 00577020
Array16::Array16(int count) : data(0), size(0) {
    if (count != size) {
        if (count > 0) {
            size = count;
            data = new(pool) Elem16[count];
        } else {
            Free(data, heap);
            data = 0;
        }
    }
}
