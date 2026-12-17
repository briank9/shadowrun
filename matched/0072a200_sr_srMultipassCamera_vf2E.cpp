// STATUS: MATCH (global is an object: callee is a thiscall member on it)

struct Audio72 { void Audio_SetStateIfEnabled(const wchar_t* name, const wchar_t* value); };
extern Audio72* g_audioEnabled;

struct NodeSub {
    void Node_SetNegatedAndReset(float v);
};

struct srMultipassCamera {
    char pad_0[0x450];
    NodeSub node;
    void vf2E(float p);
};

// FUNCTION: 0072a200
void srMultipassCamera::vf2E(float p) {
    Audio72* a = g_audioEnabled;
    if (a != 0) {
        a->Audio_SetStateIfEnabled(L"life", L"alive");
    }
    NodeSub* n = &node;
    n->Node_SetNegatedAndReset(p);
}
