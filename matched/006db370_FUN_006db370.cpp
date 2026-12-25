// STATUS: MATCH
// DOES: [Math] Writes the cosine and the sine of an angle to the two floats of the object and returns it.
// FUNCTION: 006db370
#include <math.h>
struct Dir6936 {
    float x;
    float y;
    Dir6936* SetAngle(const float* a);
};

Dir6936* Dir6936::SetAngle(const float* a) {
    y = sinf(*a);
    x = cosf(*a);
    return this;
}
