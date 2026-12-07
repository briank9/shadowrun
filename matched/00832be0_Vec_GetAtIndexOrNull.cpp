// STATUS: MATCH
struct VecIdx {
    char pad_0[0x1c];
    int* begin;
    int* end;
    int GetAtIndexOrNull(int idx);
};

// FUNCTION: 00832be0
int VecIdx::GetAtIndexOrNull(int idx)
{
    int count;
    if (begin == 0) {
        count = 0;
    } else {
        count = end - begin;
    }
    if (idx == count) {
        return 0;
    }
    int* volatile* pb = &begin;
    return (*pb)[idx];
}
