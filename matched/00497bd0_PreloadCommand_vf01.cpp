// STATUS: MATCH
// NAME: PreloadCommand::Release
// DOES: [Files] Counts down the users of a preload command and destroys it after the last one.
struct Base {
    virtual void Fire(int a);
    int count;
};

struct PreloadCommand {
    Base base;
    void vf01(int a);
};

// FUNCTION: 00497bd0
void PreloadCommand::vf01(int a)
{
    int n = base.count - 1;
    base.count = n;
    if (n == 0) {
        base.Fire(1);
        return;
    }
}
