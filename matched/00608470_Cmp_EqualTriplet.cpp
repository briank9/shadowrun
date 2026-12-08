// STATUS: 37.5% return is !equal via a bool; the original folds other into a byte diff from this and keeps the loop counter in eax

struct Triplet {
    int v[3];
    // FUNCTION: 00608470
    bool Differs(int* other);
};

bool Triplet::Differs(int* other)
{
    bool eq = true;
    int i = 0;
    int* p = v;
    do {
        if (*p != other[i]) {
            eq = false;
            break;
        }
        i++;
        p++;
    } while (i < 3);
    return !eq;
}
