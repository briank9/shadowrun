// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aa9a0
// STATUS: MATCH

struct Vec {
    int pad0;
    int* begin;
    int* end;
    int* Exists(int key) {
        int* it = begin;
        while (it != end) {
            if (*it == key) break;
            ++it;
        }
        return (it == end) ? 0 : it;
    }
};

bool __stdcall Wwise_Array_ContainsDword(int key, Vec* v) {
    return v->Exists(key) != 0;
}
