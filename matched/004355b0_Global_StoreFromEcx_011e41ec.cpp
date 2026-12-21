// STATUS: MATCH
extern void* g_011e41ec;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 004355b0
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e41ec = this;
    return 0;
}
