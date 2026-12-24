// FUNCTION: 0x0061cce0 ??0hkArrayStreamWriter@@QAE@PAUhkArrayChar@@H@Z
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Files] Creates a Havok writer that puts its bytes into a growing array in memory.
// NAME: hkArrayStreamWriter::hkArrayStreamWriter
struct hkArrayChar {
    char* m_data;
    int m_size;
    unsigned int m_cap;
};
void __cdecl hkArray_Reserve(hkArrayChar* arr, int numElem, int elemSize); // 0xa4dbe0

struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSize;
    unsigned short m_refCount;
    hkReferencedObject() : m_refCount(1) {}
};

struct hkArrayStreamWriter : hkReferencedObject {
    hkArrayChar* m_arr;
    int m_offset;
    int m_owner;
    hkArrayStreamWriter(hkArrayChar* arr, int owner);
};

hkArrayStreamWriter::hkArrayStreamWriter(hkArrayChar* arr, int owner)
    : m_arr(arr), m_offset(arr->m_size), m_owner(owner)
{
    int req = arr->m_size + 1;
    int cap = (int)(arr->m_cap & 0x3fffffff);
    if (cap < req) {
        int dbl = cap * 2;
        if (req < dbl) req = dbl;
        hkArray_Reserve(arr, req, 1);
    }
    m_arr->m_data[m_arr->m_size] = 0;
}
