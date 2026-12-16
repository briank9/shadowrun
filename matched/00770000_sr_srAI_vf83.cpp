// STATUS: MATCH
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
    h = h ? h : h;
    int s = h->state;
    if (s == 2 || s == 4 || s == 1) {
        return 1;
    }
    return 0;
}
