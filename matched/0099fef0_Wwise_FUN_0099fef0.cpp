// STATUS: 16.1% same shape as 0099efa0 (original keeps begin in esi; cap loaded into esi after the sub).
struct Vec99fef0 {
    int cap;       // +0
    int* begin;    // +4
    int* end;      // +8
    int* Grow();
};

// FUNCTION: 0099fef0
int* Vec99fef0::Grow() {
    int* e = end;
    int* b = *(int* volatile*)&begin;
    unsigned c = cap;
    if ((unsigned)(e - b) >= c) return 0;
    end = e + 1;
    return e;
}
