// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009af0d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether a list of numbers contains the given number; a missing list contains nothing.
// NAME: Wwise::IdArray_Contains

struct IntArr {
    int pad0;
    int* begin;
    int* end;
};

struct Obj {
    bool Contains(IntArr* arr, int val);
};

bool Obj::Contains(IntArr* arr, int val) {
    bool found = false;
    if (arr) {
        for (int* p = arr->begin; p != arr->end; ++p) {
            if (*p == val) {
                found = true;
                break;
            }
        }
    }
    return found;
}
