// STATUS: MATCH
struct Direction {
    volatile int value;
    int quantize(const float&);
};

// FUNCTION: 00608c40
int Direction::quantize(const float& angle) {
    const float turn = 6.2831855f;
    const float eighth = 0.7853982f;
    float a = angle;
    while (a < 0.0f)
        a += turn;
    if ((a > 5.4977875f && a < turn) || (a >= 0.0f && a <= eighth))
        value = 1;
    else if (a > eighth)
        value = 0;
    else
        value = 2;
    return value;
}
