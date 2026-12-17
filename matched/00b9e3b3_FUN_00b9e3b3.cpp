// STATUS: MATCH
struct Wrap4Obj {
    void Inner();
    void Wrap(int a, int b, int c, int d);
};

// FUNCTION: 00b9e3b3
void Wrap4Obj::Wrap(int a, int b, int c, int d)
{
    Inner();
}
