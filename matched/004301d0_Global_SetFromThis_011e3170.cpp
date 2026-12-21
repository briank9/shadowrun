// STATUS: MATCH
extern void* g_011e3170;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 004301d0
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e3170 = this;
    return 0;
}
