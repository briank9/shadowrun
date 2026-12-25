// STATUS: MATCH
// DOES: [Containers] Returns the value of the last 16-byte entry of an array, or zero for an empty one; its 64-bit number goes out through the argument, if given.
// thiscall: r = last entry's word at this+count*16-8; out gets the 8-byte entry at this+count*16 if out != 0
struct S {
    int count;
    int pad_4;
    int pad_8;
    int pad_c;
    int F(int* out);
};
// FUNCTION: 006634c0
int S::F(int* out) {
    int r = 0;
    if (count != 0) {
        r = *(int*)((char*)this + count * 16 - 8);
        char* p = (char*)this + count * 16;
        if (out) { out[0] = *(int*)p; out[1] = *(int*)(p + 4); }
    }
    return r;
}
