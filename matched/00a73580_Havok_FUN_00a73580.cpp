// STATUS: MATCH
// DOES: [Physics] Stores the value behind the argument in the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00) and counts up the value at +0x04.
// NAME: Havok_Obj_StoreValues_00a73580
struct Arr_00a73580 {
    int* data;
    int count;
    void Push(const int* p) { data[count] = *p; count++; }
};

// FUNCTION: 00a73580
void Arr_00a73580_Push_wrap(Arr_00a73580* a, const int* p) { a->Push(p); }
