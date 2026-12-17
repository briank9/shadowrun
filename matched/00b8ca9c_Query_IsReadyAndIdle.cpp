// STATUS: 15.4% in-file noinline member callee keeps this in esi (original keeps this in ecx across the call and reads [ecx+0x74] after it)
// FLAGS: /O1 /Gy
struct QueryObj {
    int pad0[0x1b];
    int f6c;
    int f70;
    int idle;
    int pad1[3];
    int f84;
    int f88;
    __declspec(noinline) int IsIndexInRange() const {
        if (f84 < 0 || f84 >= f88 || idle < 0 || idle >= f6c) {
            return 0;
        }
        return 1;
    }
    int Query_IsReadyAndIdle();
};
// FUNCTION: 00b8ca9c
int QueryObj::Query_IsReadyAndIdle() {
    int r = 0;
    if (IsIndexInRange() != 0 && idle == 0) r = 1;
    return r;
}
