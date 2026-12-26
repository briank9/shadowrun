// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00997270
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of an array, with more memory when it is full, and returns its place, or zero when that fails.
// NAME: AkArray_AddLast_00997270

struct Elem {
    int d[1];
};

struct AkArr {
    unsigned int uReserved;
    Elem* pItems;
    Elem* pEnd;

    bool GrowArray(unsigned int growBy);
    Elem* AddLast();
};

Elem* AkArr::AddLast() {
    unsigned int cElements = (unsigned int)(pEnd - pItems);
    if (cElements >= uReserved) {
        if (!GrowArray(0x10)) {
            return 0;
        }
    }
    if (cElements < uReserved) {
        return pEnd++;
    }
    return 0;
}
