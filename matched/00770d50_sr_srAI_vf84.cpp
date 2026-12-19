// STATUS: 85.4%
// FUNCTION: 00770d50
// FLAGS: /O2 /Gy
struct Sub {
    char pad[0x218];
    unsigned id;
};
struct Handle {
    unsigned v;
    Handle() { v = ((unsigned)this) & ~0xf; }
    Handle(unsigned x) : v(x) {}
};
namespace sr {
struct srAI {
    char pad[0x1d8];
    Sub* sub;
    void vf84(Handle& out);
};
void srAI::vf84(Handle& out) {
    if (sub) {
        out.v = sub->id;
    } else {
        out = Handle();
    }
}
}
