// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of a menu font: no letters, no typeface; keeps the device object.
// NAME: XuiFont_ctor
extern "C" void *memset(void *, int, unsigned);
struct Owner {
    struct Methods { void (__stdcall *AddRef)(Owner *); } *methods;
};
struct Obj {
    int a;
    float b;
    int c, d, e;
    bool f;
    int g, h;
    float i;
    int j;
    bool k;
    char pad[7];
    short l;
    float m;
    short n, o;
    Owner *owner;
    int p;
    short q;
    char pad2[6];
    char scratch[0x80];
    int r, s, t;
    Obj(Owner *);
};

// FUNCTION: 00ba7650
Obj::Obj(Owner *input) {
    b = i = 0.0f;
    f = false;
    g = 0;
    h = 0;
    a = 0;
    c = 0;
    d = 0;
    e = 0;
    q = 0;
    p = 0;
    memset(scratch, 0, sizeof(scratch));
    m = 0.0f;
    r = 0;
    s = 0;
    j = 0;
    t = 0;
    k = false;
    n = 0;
    l = 0;
    o = 0;
    if (input) input->methods->AddRef(input);
    owner = input;
}
