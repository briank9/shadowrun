// STATUS: 15.0% (from twin 00b59f20)
struct Vec {
    int* data;
    unsigned int count;
    unsigned int capWord;
};

void Buffer_GrowDoubleCopy(Vec* v, int n);

struct VecHolder {
    char pad_0[0x80];
    Vec vec;

// FUNCTION: 00b52850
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
