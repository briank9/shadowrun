// STATUS: MATCH
// DOES: [AI] Returns whether the number at offset 0x10 divided by the second argument is at least the first one; false when the second is 0.1 or less. Virtual function 4 of gaia::AIStimulus and 1 more class.
struct AIStimulus {
    char pad_0[0x10];
    float f10;
    bool vf04(float a, float b);
};

// FUNCTION: 005f5f80
bool AIStimulus::vf04(float a, float b) {
    if (b > 0.10000000149011612) {
        double q = (double)f10 / (double)b;
        if (q >= (double)a) {
            return true;
        }
    }
    return false;
}
