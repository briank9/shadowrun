// STATUS: MATCH (from twin 00acc130)
// DOES: [Containers] Takes all empty entries out of an array with 2-byte size.
// NAME: hkSmallArray_RemoveNullsB
struct Array {
    void** data;
    unsigned short size;
    unsigned short capacity;

    void RemoveAt(int i) {
        --size;
        for (int j = i; j < size; ++j)
            data[j] = data[j + 1];
    }
};

// FUNCTION: 00acc4b0
static __declspec(noinline) void Array_CompactNullEntries(Array* array) {
    for (int i = array->size - 1; i >= 0; --i) {
        if (!array->data[i])
            array->RemoveAt(i);
    }
}

void Compact(Array* array) {
    Array_CompactNullEntries(array);
}
