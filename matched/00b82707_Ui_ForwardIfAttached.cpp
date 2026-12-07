// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Thunk_Call751cb_00b75993(void* obj, unsigned a, unsigned b, unsigned c);

struct Forwarder {
    char pad_0[4];
    void* target;
    int Forward(unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 00b82707
int Forwarder::Forward(unsigned a, unsigned b, unsigned c) {
    int r;
    if (target == 0) {
        r = 0x8000ffff;
    } else {
        r = Thunk_Call751cb_00b75993(target, a, b, c);
    }
    return r;
}
