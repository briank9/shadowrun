// STATUS: 89.6% The first zero store precedes the EDI save and load
// FLAGS: /O2 /Gy
struct Plane {
    char reserved[0x44];
    int status;
    int TestRange(void*, float*, float*);
};
struct Range {
    float low, high;
    int Test(Plane*, void*, unsigned*, unsigned*);
    int Process(Plane*, void*, unsigned*, unsigned*);
};

// FUNCTION: 00b3ab80
int Range::Test(Plane* plane, void* input, unsigned* first, unsigned* last) {
    *last = 0;
    *first = 0;
    low = 1e-7f;
    high = 3.40282e38f;
    plane->status = plane->TestRange(input, &low, &high);
    if (plane->status == 1)
        return Process(plane, input, first, last);
    return 2;
}
