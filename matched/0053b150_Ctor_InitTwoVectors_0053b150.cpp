// STATUS: MATCH
// DOES: [Rendering] Creates the empty record of one render target.
// NAME: RenderTarget_Init
struct First {
    int data;
    First();
    ~First();
};
struct Second {
    int data;
    Second();
    ~Second();
};
struct Owner {
    char pad[12];
    First a[2];
    Second b[2];
    char gap[0x74 - 0x1c];
    int x, y;
    Owner();
};

// FUNCTION: 0053b150
Owner::Owner() {
    x = 0;
    y = 0;
}
