// STATUS: MATCH
// DOES: [Core] Fills an array of arrays: copies a given number of arrays, each with 8-byte entries, from a plain list.
// NAME: ArrayOfDwordPairArrays_Assign_00783e20
// FUNCTION: 00783e20

typedef unsigned int size_t;

extern void* g_heap;
extern int g_allocDesc;

extern "C" void __stdcall FreeMem(void* p, void* heap);
void* operator new[](size_t sz, int* desc);

inline void operator delete[](void* p) {
    FreeMem(p, g_heap);
}

struct InnerElem {
    int a;
    int b;
    InnerElem();
};

struct InnerArray {
    InnerElem* data;
    int capacity;

    InnerArray();
    ~InnerArray();

    __forceinline InnerArray& operator=(const InnerArray& o) {
        if (this == &o) {
            return *this;
        }
        int n = o.capacity;
        if (n > 0) {
            const InnerElem* src = o.data;
            if (n != capacity) {
                if (data) {
                    delete[] data;
                }
                capacity = n;
                data = new (&g_allocDesc) InnerElem[n];
            }
            for (int i = 0; i < capacity; i++) {
                data[i] = src[i];
            }
        } else if (data) {
            delete[] data;
            capacity = 0;
            data = 0;
            return *this;
        }
        return *this;
    }
};

struct OuterArray {
    InnerArray* data;
    int capacity;

    void Assign(const InnerArray* src, int count);
};

void OuterArray::Assign(const InnerArray* src, int count) {
    if (count != capacity) {
        if (count > 0) {
            if (data) {
                delete[] data;
            }
            capacity = count;
            data = new (&g_allocDesc) InnerArray[count];
        } else {
            if (data) {
                delete[] data;
            }
            data = 0;
        }
    }
    for (int i = 0; i < capacity; i++) {
        data[i] = src[i];
    }
}
