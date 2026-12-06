// STATUS: 94.4% first load goes to eax, original reuses ecx (this) for the pointer load; cmp chain matches
namespace sr {
struct srHolder {
    char pad_0[0x1d8];
    int state;
};
struct srAI {
    char pad_0[0x1d8];
    srHolder* holder;
    int vf83();
};
}
// FUNCTION: 00770000
int sr::srAI::vf83() {
    srHolder* h = holder;
    int s = h->state;
    if (s == 2 || s == 4 || s == 1) {
        return 1;
    }
    return 0;
}
