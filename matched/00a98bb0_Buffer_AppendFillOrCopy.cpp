// STATUS: MATCH
// DOES: [Reflection] Appends a byte array to a growing buffer when it has the wanted size, else the same number of a fill value, and stores its place (for packing old animations).
// NAME: hkVersion_AppendArrayOrFill
// Buffer_AppendFillOrCopy (Havok): grow a byte hkArray by size rounded up to 4, then copy the source block
// (if its size matches) or fill with a byte value at the given offset; record the offset; return the rounded size.
struct hkArrayBase {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
};
void hkArrayUtil_reserve(hkArrayBase* a, int numElem, int sizeElem);   // 0x00a4dbe0
void hkString_memCpy(void* dst, const void* src, int n);              // 0x00a4e0f0
void hkString_memSet(void* dst, int c, int n);                        // 0x00a4e110

struct Block { void* data; int size; };
struct Src { Block* Get(); };          // 0x00bd9100
struct Dst { int* Slot(int i); };      // 0x00bd9160

// FUNCTION: 00a98bb0
int Buffer_AppendFillOrCopy(Src* src, int size, unsigned char fill, hkArrayBase* arr, int offset, Dst* dst)
{
    Block* b = src->Get();
    int rounded = (size + 3) & ~3;
    int newSize = arr->m_size + rounded;
    int cap = arr->m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int n = cap * 2;
        hkArrayUtil_reserve(arr, newSize < n ? n : newSize, 1);
    }
    arr->m_size = newSize;
    if (b->size == size)
        hkString_memCpy(arr->m_data + offset, b->data, size);
    else
        hkString_memSet(arr->m_data + offset, fill, size);
    *dst->Slot(0) = offset;
    return rounded;
}
