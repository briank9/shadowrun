// STATUS: 52.8% original keeps this in memory and loads from [ebp-8]/[ebp-4] in a different order; tail jmp layout differs
// FLAGS: /O2 /Oy- /Gy
struct Chain {
    char pad_0[0x90];
    int value;
    Chain* next;
    int GetRootValue();
};

// FUNCTION: 004a45e0
int Chain::GetRootValue()
{
    Chain* volatile self = this;
    Chain* volatile n = self->next;
    int r;
    if (n != 0) {
        r = n->GetRootValue();
    } else {
        r = self->value;
    }
    return r;
}
