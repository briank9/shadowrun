// STATUS: MATCH
struct Anim {
    void __thiscall StateTransition(int v);
};

char __stdcall Get_ConditionalValue();

// FUNCTION: 00940370
void __stdcall Obj_ApplyIfCondition(Anim* a, Anim* b, char c)
{
    if (c == 0) {
        char v = Get_ConditionalValue();
        if (v != 0) {
            a->StateTransition(0);
            if (b != 0) {
                b->StateTransition(0);
            }
        }
    }
}
