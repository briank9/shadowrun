// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a0180
// STATUS: MATCH
// DOES: [Containers] Adds a value at the end of an array; returns its place, or null when the room is used up.
// NAME: AkArray_AddValueNoGrow_009a0180

struct Array {
    unsigned int cap;
    int* begin;
    int* end;
    int* AddLastEmpty() {
        if ((unsigned int)(end - begin) < cap) {
            return end++;
        }
        return 0;
    }
    int* AddLast(int val) {
        int* p = AddLastEmpty();
        if (p) *p = val;
        return p;
    }
};

int* (Array::*g_keep)(int) = &Array::AddLast;
