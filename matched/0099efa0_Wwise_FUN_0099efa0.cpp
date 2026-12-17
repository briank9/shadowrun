// STATUS: 35.5% partial (cl 13.10.3077, /O2 /Gy; was 16.1%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
