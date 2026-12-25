// STATUS: MATCH (unlisted_4995)
// DOES: [Animation] Returns whether a change over time has ended: the time at offset 4 is not less than the one at offset 8.
struct F { char pad_0[4]; float f4; float f8; bool Lt() const; };
// FUNCTION: 007a99d0
bool F::Lt() const { if ((double)f4 >= (double)f8) return true; return false; }
