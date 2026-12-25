// STATUS: MATCH
// DOES: [AI] Returns whether two areas of the AI map have equal contents in all 16 parts.
struct Ent {
    char pad_0[0x38];
    bool Wrap_NotHelperResult(int p);
    bool Check16(int p);
};

// FUNCTION: 005e76d0
bool Ent::Check16(int p)
{
    int i = 0;
    Ent* e = this;
    int d = p - (int)this;
    do {
        if (e->Wrap_NotHelperResult((int)e + d)) {
            return false;
        }
        i = i + 1;
        e = e + 1;
    } while (i < 16);
    return true;
}
