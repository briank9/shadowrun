// STATUS: MATCH
// DOES: [Containers] Adds an entry to the end of a queue, unless it is zero, and returns the object.
struct Obj {
    int pad_0;
    Obj* ReleaseInnerPtr(int* p);
    void PushBack(int** pp);
};

// FUNCTION: 00486ee0
Obj* Obj::ReleaseInnerPtr(int* p) {
    if (*p != 0) {
        int* t = *(int**)(*p + 4);
        PushBack(&t);
    }
    return this;
}
