// STATUS: MATCH
// DOES: [Math] Adds a number to the first float of the object and returns the object.
struct Acc {
    float f;
    Acc& Add(float v);
};

// FUNCTION: 005efc50
Acc& Acc::Add(float v)
{
    f = (float)((double)f + (double)v);
    return *this;
}
