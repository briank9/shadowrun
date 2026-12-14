// STATUS: 95.6% Reverse copy decrements pointers via add of negative stride instead of sub
struct Entry {
    unsigned value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
};

// FUNCTION: 005ea200
Entry* Entry8_CopyBackward(const Entry* first, const Entry* last, Entry* dest) {
    while (first != last) {
        dest[-1].value = last[-1].value;
        --last;
        --dest;
        dest->a = last->a;
        dest->b = last->b;
        dest->c = last->c;
        dest->d = last->d;
    }
    return dest;
}
