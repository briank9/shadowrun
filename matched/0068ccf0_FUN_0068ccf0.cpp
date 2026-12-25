// STATUS: MATCH (automatch: twin of 0063aca0)
// DOES: [Shared] Passes its argument and the value 1 to a function of the object, which returns the result.
void __stdcall KeyPairs_Register(int a, int b);

namespace sr {
struct TreeOfLife {
    void vf34_dup(int a);
};
}

// FUNCTION: 0068ccf0
void sr::TreeOfLife::vf34_dup(int a) {
    KeyPairs_Register(a, 1);
}
