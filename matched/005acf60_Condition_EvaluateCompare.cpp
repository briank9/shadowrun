// STATUS: MATCH
// DOES: [Game logic] Mission script condition: compares two values (equal, greater, smaller, different) or tells whether one has changed.
// NAME: gaia::Condition_Counter::Evaluate
struct Condition {
    char pad_0[0x21];
    char result;
    char pad_22[0x68 - 0x22];
    int op;
    float last;
    double Lhs();
    double Rhs();
    void EvaluateCompare();
};

// FUNCTION: 005acf60
void Condition::EvaluateCompare()
{
    int r;
    switch (op) {
    case 0: { double a = Lhs(); if (a == Rhs()) { r = 1; break; } r = 0; break; }
    case 1: { double a = Lhs(); r = (a > Rhs()) ? 1 : 0; break; }
    case 2: { double a = Lhs(); r = (a >= Rhs()) ? 1 : 0; break; }
    case 3: { double a = Lhs(); r = (a < Rhs()) ? 1 : 0; break; }
    case 4: { double a = Lhs(); r = (a <= Rhs()) ? 1 : 0; break; }
    case 5: { double a = Lhs(); r = (a != Rhs()) ? 1 : 0; break; }
    case 6: { float a = (float)Lhs(); r = (a != last) ? 1 : 0; last = a; break; }
    default: return;
    }
    result = (char)r;
}
