// STATUS: 16.1% original keeps begin in esi (push esi/pop esi) and loads cap into esi after the sub; ours folds cap as a memory operand. Tried volatile reads, int/unsigned cap.
struct Vec99efa0 {
    int cap;       // +0
    int* begin;    // +4
    int* end;      // +8
    int* Grow();
};

// FUNCTION: 0099efa0
int* Vec99efa0::Grow() {
    int* e = end;
    int* b = *(int* volatile*)&begin;
    unsigned c = cap;
    if ((unsigned)(e - b) >= c) return 0;
    end = e + 1;
    return e;
}
