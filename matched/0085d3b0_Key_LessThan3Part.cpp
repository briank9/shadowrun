// STATUS: MATCH
// DOES: [Network] Compares two keys of shared world updates: kind, object and further numbers.
// NAME: NetUpdateKey_Less_0085d3b0
struct Key {
    unsigned char first;
    unsigned second;
    unsigned char third;
    unsigned char fifth;
    unsigned fourth;
};

// FUNCTION: 0085d3b0
bool __stdcall Key_LessThan3Part(const Key& a, const Key& b)
{
    if (a.first < b.first) return true;
    if (a.first == b.first) {
        if (a.second < b.second) return true;
        if (a.second == b.second) {
            if (a.third < b.third) return true;
            if (a.third == b.third) {
                if (a.fourth < b.fourth) return true;
                if (a.fourth == b.fourth && a.fifth < b.fifth)
                    return true;
            }
        }
    }
    return false;
}
