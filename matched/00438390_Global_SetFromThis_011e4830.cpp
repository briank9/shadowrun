// STATUS: MATCH
extern void* g_011e4830;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 00438390
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e4830 = this;
    return 0;
}
