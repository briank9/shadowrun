// STATUS: MATCH (unlisted batch unlisted_3542)
// DOES: [Math] Creates a 64-bit number from a signed 32-bit number.
struct W {
    __int64 v;
    W* FUN_00428f40(int x);
};

// FUNCTION: 00428f40
W* W::FUN_00428f40(int x) { v = x; return this; }
