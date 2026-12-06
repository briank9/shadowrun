// STATUS: MATCH
struct Args {
    int pad_0[0x50 / 4];
    int a;
    int b;
};

struct Target {
    void Fn(Args* p, int x, int y);
};

struct Owner {
    char pad_0[0xa94];
    Target* target;
    void Wrap(Args args);
};

// FUNCTION: 00681230
void Owner::Wrap(Args args)
{
    this->target->Fn(&args, args.a, args.b);
}
