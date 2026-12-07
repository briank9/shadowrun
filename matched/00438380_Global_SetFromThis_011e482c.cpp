// STATUS: MATCH
extern void* g_011e316c;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 00438380
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e316c = this;
    return 0;
}
