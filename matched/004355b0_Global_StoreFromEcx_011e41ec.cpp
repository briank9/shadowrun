// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11e41ec to the object and returns zero; used by CTrainingMapList::HandleMessage.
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
