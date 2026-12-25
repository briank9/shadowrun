// STATUS: MATCH
// DOES: [Menus] Returns whether there is a present screen that is neither the one at 0x11e2300 nor the HUD for tech and magic.
struct StateObj {
    char pad_0[0x68];
    int value;
};

extern StateObj* g_state_obj;
extern int g_state_val_a;
extern int g_state_val_b;

// FUNCTION: 007340f0
bool State_GetCurrentFlag()
{
    int v = g_state_obj->value;
    if (v == 0)
        return false;
    if (v == g_state_val_a)
        return false;
    if (v == g_state_val_b)
        return false;
    return true;
}
