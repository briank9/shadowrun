// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00acc470
struct Arr {
    int* data;
    int size;
};
void Array_RemoveZeroEntries(Arr* a)
{
    for (int i = a->size - 1; i >= 0; --i) {
        if (a->data[i] == 0) {
            a->size--;
            for (int j = i; j < a->size; ++j)
                a->data[j] = a->data[j + 1];
        }
    }
}
