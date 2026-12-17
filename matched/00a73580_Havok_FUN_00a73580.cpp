// STATUS: MATCH
struct Arr_00a73580 {
    int* data;
    int count;
    void Push(const int* p) { data[count] = *p; count++; }
};

// FUNCTION: 00a73580
void Arr_00a73580_Push_wrap(Arr_00a73580* a, const int* p) { a->Push(p); }
