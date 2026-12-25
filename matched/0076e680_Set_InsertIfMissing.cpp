// STATUS: MATCH
// DOES: [Input] Adds a value to the list at offset 0x4c, unless it is in it already.
struct Vec {
    void PushBack(const int& v);
};

struct SetHolder {
    char pad_0[0x4c];
    int* first;
    int* last;
    void InsertIfMissing(int v);
};

// FUNCTION: 0076e680
void SetHolder::InsertIfMissing(int v) {
    int* e = last;
    int* p = first;
    while (p != e) {
        if (*p == v) return;
        ++p;
    }
    Vec* vec = (Vec*)((char*)this + 0x48);
    vec->PushBack(v);
}
