// STATUS: MATCH
// DOES: [Containers] Appends a 4-byte value to the array of an object.
// NAME: hkArray_PushBackDword
struct Vec {
    int* data;
    unsigned int count;
    unsigned int capWord;
};

void Buffer_GrowDoubleCopy(Vec* v, int n);

struct VecHolder {
    char pad_0[0x124];
    Vec vec;

    // FUNCTION: 00aa5cf0
    void Vec_PushBackDword(unsigned int value);
};

void VecHolder::Vec_PushBackDword(unsigned int value)
{
    Vec* v = &vec;
    if (v->count == (v->capWord & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(v, 4);
    }
    v->data[v->count] = value;
    v->count = v->count + 1;
}
