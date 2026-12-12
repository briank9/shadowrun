// STATUS: MATCH
struct Falloff {
    float compute(double value);
};

inline void clamp(double& x, double low, double high) {
    if (x < low)
        x = low;
    else if (x > high)
        x = high;
}

// FUNCTION: 0070d360
float Falloff::compute(double value) {
    value -= 25.0;
    clamp(value, 0.0, 75.0);
    value = 1.0 - value / 75.0;
    clamp(value, 0.0, 1.0);
    return (float)value;
}
