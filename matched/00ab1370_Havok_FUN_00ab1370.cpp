// STATUS: MATCH
struct Arr_00ab1370 {
    int* data;
    int count;
    void Push(const int* p) { data[count] = *p; count++; }
};

// FUNCTION: 00ab1370
void Arr_00ab1370_Push_wrap(Arr_00ab1370* a, const int* p) { a->Push(p); }
