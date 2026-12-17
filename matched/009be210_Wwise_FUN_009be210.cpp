// STATUS: MATCH
struct Pair { int a; int b; };
struct Sub {
    int Init(int a, int b, int flag);
    int InitNoFlag(int a, int b);
};
struct SE {
    char pad_0[0x18];
    Sub sub;
    void Unlock();
    int Init(const Pair* s, int flag);
};

// FUNCTION: 009be210
int SE::Init(const Pair* s, int flag) {
    int ret;
    if ((signed char)flag != -1) {
        int r = sub.Init(s->a, s->b, flag);
        ret = r != 0 ? 1 : 2;
    } else {
        sub.InitNoFlag(s->a, s->b);
        ret = 1;
    }
    Unlock();
    return ret;
}
