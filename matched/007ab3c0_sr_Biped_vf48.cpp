// STATUS: MATCH (sqrtf from math.h with /O2 /Gy)
// DOES: [Player] Returns the length of the vector at offset 0xc9c; virtual function 72 of sr::Biped and 1 more class.
// FLAGS: /O2 /Gy
#include <math.h>
namespace sr {
struct Biped { char pad_0[0xc9c]; float f_c9c, f_ca0, f_ca4; float vf48(); };
}

// FUNCTION: 007ab3c0
float sr::Biped::vf48() {
    return sqrtf(f_ca0 * f_ca0 + f_c9c * f_c9c + f_ca4 * f_ca4);
}
