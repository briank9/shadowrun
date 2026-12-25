// STATUS: MATCH
// DOES: [Math] Returns whether a number lies between two limits, whichever of the two is larger.
struct Range {
    float first, last;
    bool Contains(const float&) const;
};

// FUNCTION: 007a9850
bool Range::Contains(const float& x) const {
    if (first <= last)
        return x >= first && x <= last;
    return x >= last && x <= first;
}
