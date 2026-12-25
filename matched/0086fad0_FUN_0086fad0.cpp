// STATUS: MATCH (ctor returning this in eax with /O2 /Gy /arch:SSE2)
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to zero, sets the 32-bit value at offset 4 of the object to 2, sets the float at offset 8 of the object to 1 and returns the object.
// FLAGS: /O2 /Gy /arch:SSE2
extern const float g_f_0086fad0;

struct Obj86fad0 {
    int a;
    int b;
    float c;
    Obj86fad0();
};

// FUNCTION: 0086fad0
Obj86fad0::Obj86fad0() {
    float t = g_f_0086fad0;
    a = 0;
    b = 2;
    c = t;
}
