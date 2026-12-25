// STATUS: MATCH
// DOES: [Shared] Always returns 1.
// FLAGS: /O2 /Gy

struct hkSocket {
    int vf08_dup(int a, int b, int c);
};

// FUNCTION: 004080e0
int hkSocket::vf08_dup(int a, int b, int c) {
    return 1;
}
