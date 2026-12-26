// STATUS: MATCH
// DOES: [Containers] Takes all empty entries out of a list.
// NAME: hkArray_RemoveNullsA
struct IntVec {
    int* data;
    int count;
};
// FUNCTION: 00ac3d80
static void Array_CompactRemoveZeros(IntVec* v) {
    int i = v->count - 1;
    while (i >= 0) {
        if (v->data[i] == 0) {
            v->count = v->count - 1;
            int k = i;
            if (k < v->count) {
                do {
                    v->data[k] = v->data[k + 1];
                    k = k + 1;
                } while (k < v->count);
            }
        }
        i = i - 1;
    }
}
void Caller_CompactRemoveZeros(IntVec* v) {
    Array_CompactRemoveZeros(v);
}
