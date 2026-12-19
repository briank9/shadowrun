// STATUS: MATCH (ctor returning this in eax with /O2 /Gy /arch:SSE2)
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
