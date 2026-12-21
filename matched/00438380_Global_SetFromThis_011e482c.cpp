// STATUS: MATCH
extern void* g_011e482c;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 00438380
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e482c = this;
    return 0;
}
